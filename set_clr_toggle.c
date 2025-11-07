#include<stdio.h>

void print_bin(int num){

    int pos;
    for(pos=31;pos>=0;pos--){
        printf("%d ",(num>>pos)&1);
        if(pos%8==0){
            printf(" ");
        }
    }
    printf("\n");
}
int main(){
    int num,pos;
    printf("enter num:\n");
    scanf("%d",&num);
    print_bin(num);
    printf("enter pos:\n");
    scanf("%d",&pos);
    int setbit = num | (1<<pos);
    print_bin(setbit);
    int clearbit= num & ~(1 << pos);
    print_bin(clearbit);
    int toggle= num ^ (1 << pos);
    print_bin(toggle);

}

// set = num | (1<<pos);
// clear = num & ~(1<<pos);
// toggle = num ^ (1<< pos);
