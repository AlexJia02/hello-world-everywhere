#define _DEFAULT_SOURCE
#include <stdio.h>
#include <stdlib.h>
#include <sys/mman.h>
#include <unistd.h>
static int initialized_global = 42;
static int zero_initialized_global;
int main(void)
{
    int stack_value = 7;
    int *heap_value = malloc(sizeof *heap_value);
    if (heap_value == NULL) { perror("malloc"); return EXIT_FAILURE; }
    *heap_value = 99;
    long page_size = sysconf(_SC_PAGESIZE);
    if (page_size <= 0) {
        fprintf(stderr, "could not determine page size\n");
        free(heap_value);
        return EXIT_FAILURE;
    }
    void *mapping = mmap(NULL, (size_t)page_size, PROT_READ | PROT_WRITE,
                         MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    if (mapping == MAP_FAILED) {
        perror("mmap"); free(heap_value); return EXIT_FAILURE;
    }
    printf("initialized global : %p\n", (void *)&initialized_global);
    printf("zero global         : %p\n", (void *)&zero_initialized_global);
    printf("stack object        : %p\n", (void *)&stack_value);
    printf("heap object         : %p\n", (void *)heap_value);
    printf("mmap region         : %p\n", mapping);
    printf("page size           : %ld bytes\n", page_size);
    munmap(mapping, (size_t)page_size);
    free(heap_value);
    return 0;
}
