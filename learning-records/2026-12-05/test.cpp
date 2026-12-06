#include <stdio.h>

int main(void)
{
    unsigned int value = 0xAD;
    unsigned int mask = 1u << 3;
    unsigned int result = value & ~mask;

    printf("0x%02X\n", result);
    return 0;
}