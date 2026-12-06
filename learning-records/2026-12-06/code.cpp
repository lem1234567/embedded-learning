#include<stdio.h>
#include<stdint.h>

int main(void)
{
    //stdint.h 数据类型

    // uint8_t led_status = 0;
    // uint16_t temperature = 25;
    // uint32_t system_time = 1000;

    // printf("LED status: %u\n", led_status);
    // printf("Temperature: %u\n", temperature);
    // printf("System time: %u\n", system_time);

    // led_status = 1;
    // temperature = 30;

    // printf("LED status: %u\n", led_status);
    // printf("Temperature: %u\n", temperature);

    // printf("%d\n", sizeof(led_status));
    // printf("%d\n", sizeof(temperature));
    // printf("%d\n", sizeof(system_time));

    uint8_t data = 0x00;

    data |= (1u << 3);
    printf("%u\n", data);
    
    data &= ~(1u << 3);
    printf("%u\n", data);

    data ^= (1u << 3);
    printf("%u\n", data);

    uint8_t bit = (data & (1u << 3)) != 0;
    printf("Bit 3: %u\n", bit);
    
    return 0;
}