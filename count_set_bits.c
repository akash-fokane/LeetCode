#include <stdint.h>
#include <stdio.h>

uint8_t count_set_bits(uint32_t x)
{
    uint8_t count = 0;
    while (x)
    {
        x &= (x - 1);
        count++;
    }

    return count;
}

uint8_t count_set_bits_lut(uint32_t x)
{
    uint8_t lut[16] = {0, 1, 1, 2, 1, 2, 2, 3, 1, 2, 2, 3, 2, 3, 3, 4};

    return lut[(x & 0xF0000000) >> 28] + lut[(x & 0x0F000000) >> 24] +
           lut[(x & 0x00F00000) >> 20] + lut[(x & 0x000F0000) >> 16] +
           lut[(x & 0x0000F000) >> 12] + lut[(x & 0x00000F00) >> 8] +
           lut[(x & 0x000000F0) >> 4] + lut[(x & 0x0000000F)];
}

int main()
{
    printf("count_set_bits_lut(0xFF)  = %d\n", count_set_bits_lut(0xFF));
    printf("count_set_bits_(0xFF)  = %d\n", count_set_bits(0xFF));
    return 0;
}