#include <stdio.h>
#include "math_ops.h"
int main(void)
{
    int result = multiply_add(6, 7, 5);
    printf("6 * 7 + 5 = %d\n", result);
    return 0;
}
