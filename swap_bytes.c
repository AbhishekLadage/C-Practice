#include<stdio.h>

// input = 0x11223344;
// expected output = 0x44332211;

int main(){
    unsigned int num = 0x11223344;
    unsigned int rev;
    rev= ((num>>24)& 0x000000FF)|
        ((num>>8)& 0x0000FF00)|
        ((num<<8 ) & 0x00FF0000)|
        ((num<<24) & 0xFF000000);
        printf("rev is : %x\n",rev);
}