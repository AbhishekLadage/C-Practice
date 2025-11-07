#include<stdio.h>
int main(){
    unsigned int num=0x11223344;
    unsigned char *ptr;
    ptr=(unsigned char*) &num;
    if(*ptr==0x44){
        printf("little\n");
    }
    else{
        printf("Big\n");
    }
}