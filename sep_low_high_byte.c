#include<stdio.h>
int main(){
    unsigned int num= 0xAB56;
    unsigned char lower,higher;
    lower= num & 0xFF;
    higher =(num>>8) & 0xFF;
    printf("Lower :  %x and higher :%x\n",lower,higher);
    unsigned int merg= (higher<<8) | lower;
    printf("Merg bits are : %x\n",merg);

    // Tips
    // | = used for merg bytes 
    // & = used for seperate /masking/filtering bits;
}