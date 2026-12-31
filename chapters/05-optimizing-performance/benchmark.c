#define _POSIX_C_SOURCE 200809L
#include <inttypes.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
enum { ELEMENTS = 5000000 };
static uint64_t sum_plain(const uint32_t *data, size_t n)
{
    uint64_t sum = 0;
    for (size_t i = 0; i < n; ++i) sum += data[i];
    return sum;
}
static uint64_t sum_unrolled4(const uint32_t *data, size_t n)
{
    uint64_t a = 0, b = 0, c = 0, d = 0;
    size_t i = 0;
    for (; i + 3 < n; i += 4) {
        a += data[i]; b += data[i + 1]; c += data[i + 2]; d += data[i + 3];
    }
    uint64_t sum = a + b + c + d;
    for (; i < n; ++i) sum += data[i];
    return sum;
}
static double elapsed(struct timespec a, struct timespec b)
{
    return (double)(b.tv_sec - a.tv_sec) +
           (double)(b.tv_nsec - a.tv_nsec) / 1000000000.0;
}
static double measure(uint64_t (*fn)(const uint32_t *, size_t),
                      const uint32_t *data, size_t n, uint64_t *result)
{
    struct timespec a, b;
    if (clock_gettime(CLOCK_MONOTONIC, &a) != 0) { perror("clock_gettime"); exit(EXIT_FAILURE); }
    *result = fn(data, n);
    if (clock_gettime(CLOCK_MONOTONIC, &b) != 0) { perror("clock_gettime"); exit(EXIT_FAILURE); }
    return elapsed(a, b);
}
int main(void)
{
    uint32_t *data = malloc((size_t)ELEMENTS * sizeof *data);
    if (data == NULL) { perror("malloc"); return EXIT_FAILURE; }
    for (size_t i = 0; i < ELEMENTS; ++i) data[i] = (uint32_t)((i * 2654435761u) >> 8);
    uint64_t p = 0, u = 0;
    double tp = measure(sum_plain, data, ELEMENTS, &p);
    double tu = measure(sum_unrolled4, data, ELEMENTS, &u);
    printf("plain   : %.6f s, checksum=%" PRIu64 "\n", tp, p);
    printf("unrolled: %.6f s, checksum=%" PRIu64 "\n", tu, u);
    printf("same result: %s\n", p == u ? "yes" : "NO");
    free(data);
    return p == u ? EXIT_SUCCESS : EXIT_FAILURE;
}
