#include<stdio.h>
#include "device.h"

int main(void)
{
    Device device = {1, 20};
    Device *p = &device;

    set_level(&device, 42);
    printf("id=%d level=%d\n", p->id, p->level);
    return 0;

}