#include <stdint.h>
#include <stdio.h>

uint32_t reverse_bits(uint32_t x)
{
    x = (x & 0xFFFF0000) >> 16 | (x & 0x0000FFFF) << 16;
    x = (x & 0xFF00FF00) >> 8 | (x & 0x00FF00FF) << 8;
    x = (x & 0xF0F0F0F0) >> 4 | (x & 0x0F0F0F0F) << 4;
    x = (x & 0xCCCCCCCC) >> 2 | (x & 0x33333333) << 2;
    x = (x & 0xAAAAAAAA) >> 1 | (x & 0x55555555) << 1;

    return x;
}

uint32_t swap_endian(uint32_t x)
{
    x = (x & 0xFFFF0000) >> 16 | (x & 0x0000FFFF) << 16;
    x = (x & 0xFF00FF00) >> 8 | (x & 0x00FF00FF) << 8;

    return x;
}

int main()
{
    printf("reverse_bits(1) = 0x%x\n", reverse_bits(1));
    printf("swap_endian(0x12345678) = 0x%x\n", swap_endian(0x12345678));
    return 0;
}