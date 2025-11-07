#include<stdio.h>
unsigned int rev_bin(unsigned int num){
    unsigned int rev=0;
    int i;
    for(i=0;i<=31;i++){
        rev=rev<<1;
        rev=rev | (num &1);
        num = num >> 1;
    }
    return rev;
}

void print_bin(int n){
    int pos;
    for(pos=31;pos>=0;pos--){
        printf("%d ",(n>>pos)&1);
        if(pos  % 8==0){
            printf(" ");
        }
    }
    printf("\n");
}
int main(){

     int num;
    printf("enter num:\n");
    scanf("%d",&num);
    print_bin(num);
    unsigned int result=rev_bin(num);
    print_bin(result);
}