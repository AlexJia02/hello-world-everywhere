#include <stddef.h>
#include <stdio.h>
long sum_array(const long *values, size_t length)
{
    long sum = 0;
    for (size_t i = 0; i < length; ++i) sum += values[i];
    return sum;
}
long classify(long value)
{
    if (value < 0) return -1;
    if (value == 0) return 0;
    return 1;
}
long recursive_sum(long n)
{
    if (n <= 0) return 0;
    return n + recursive_sum(n - 1);
}
int main(void)
{
    const long values[] = { 3, 5, 8, 13, 21 };
    printf("sum_array = %ld\n", sum_array(values, sizeof values / sizeof values[0]));
    printf("classify(-7) = %ld\n", classify(-7));
    printf("recursive_sum(5) = %ld\n", recursive_sum(5));
    return 0;
}
