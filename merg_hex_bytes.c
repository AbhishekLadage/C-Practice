#include<stdio.h>
int main(){

    __uint8_t a=0xAB;
    __uint8_t b=0xCD;

    __uint16_t c=((__uint16_t) a << 8) | b;
    printf("C hexa is : 0X%x\n",c);
}