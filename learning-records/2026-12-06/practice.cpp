#include<stdio.h>
#include<stdint.h>

int main()
{

    //bit0:led1 bit1:led2 bit2:蜂鸣器
    uint8_t device_status = 0x00;

    //打开led1
    device_status |= (1u << 0);
    //打开led2
    device_status |= (1u << 1);

    //关闭led1
    device_status &= ~(1u << 0);

    //打开蜂鸣器
    device_status |= (1u << 2);

    //判断led2是否开启
    if((device_status & (1u << 1)) != 0)
    {
        printf("led2 is on\n");
    }
    else
    {
        printf("led2 is off\n");
    }

    //输出最终设备状态
    printf("device status: 0x%02X", device_status);
    return 0;
}