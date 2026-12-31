#include <inttypes.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
static void print_bits_u32(uint32_t value)
{
    for (int bit = 31; bit >= 0; --bit) {
        putchar((value >> bit) & UINT32_C(1) ? '1' : '0');
        if (bit % 8 == 0 && bit != 0) putchar(' ');
    }
    putchar('\n');
}
int main(void)
{
    const uint32_t value = UINT32_C(0xA5C3F00F);
    const uint32_t mask = UINT32_C(0x0000FF00);
    const float sample = 3.1415927f;
    uint32_t float_bits = 0;
    _Static_assert(sizeof(float) == sizeof(uint32_t), "Expected a 32-bit float");
    printf("value: 0x%08" PRIX32 "\n", value);
    printf("bits : "); print_bits_u32(value);
    printf("value & mask : 0x%08" PRIX32 "\n", value & mask);
    printf("value | mask : 0x%08" PRIX32 "\n", value | mask);
    printf("value ^ mask : 0x%08" PRIX32 "\n", value ^ mask);
    printf("value >> 4   : 0x%08" PRIX32 "\n", value >> 4);
    memcpy(&float_bits, &sample, sizeof float_bits);
    printf("float value  : %.7f\n", sample);
    printf("float bits   : 0x%08" PRIX32 "\n", float_bits);
    return 0;
}
