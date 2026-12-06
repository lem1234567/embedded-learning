#include<stdio.h>
#include<stdint.h>

int main()
{
    // //练习1 数据类型
    // uint8_t a = 255;
    // uint16_t b = 1000;
    // uint32_t c = 100000;

    // a += 1;
    // b = 0;
    // c = 0;

    // printf("%u\n", a);
    // printf("%u\n", b);
    // printf("%u\n", c);

    // printf("%u\n", (unsigned int )sizeof(a));
    // printf("%u\n", (unsigned int )sizeof(b));
    // printf("%u\n", (unsigned int )sizeof(c));

    // //练习2 位操作
    // uint8_t device_status = 0x35;
    // printf("%u\n", device_status);

    // //设置第0位
    // device_status |= (1u << 0);
    // printf("%u\n", device_status);

    // //清除第2位
    // device_status &= ~(1u << 2);
    // printf("%u\n", device_status);

    // //翻转第4位
    // device_status ^= (1u << 4);
    // printf("%u\n", device_status);

    // //读取第5位
    // uint8_t bit = (device_status & (1u << 5)) != 0;
    // printf("%u\n", bit);


    // 练习3 设备状态管理
    uint8_t device_status = 0x00;
    //bit0:led1  bit1:led2  bit2:蜂鸣器

    //开启led1,led2,蜂鸣器
    device_status |= (1u << 0);
    device_status |= (1u << 1);
    device_status |= (1u << 2);
    printf("%u\n",device_status);
    
    //关闭led1
    device_status &= ~(1u << 0);
    printf("%u\n",device_status);

    //翻转蜂鸣器的状态 
    device_status ^= (1u << 2);
    printf("%u\n",device_status);

    //读取led2的状态
    if((device_status & (1u << 1)) != 0)
    {
        printf("led2 is on\n");
    }
    else
    {
        printf("led2 is off\n");
    }

    return 0;
}