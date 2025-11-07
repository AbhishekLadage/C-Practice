#include<stdio.h>
#define SET(num,pos)  (((num) | (1<<pos)))
#define CLR(num,pos)  (((num) & ~ (1<<pos)))
#define TGL(num,pos)  (((num) ^ (1<<pos)))

void print_bin(int num){
    for(int pos=31;pos>=0;pos--){
        printf("%d ",(num>>pos)&1);
        if(pos % 8 == 0){
            printf(" ");
        }
    }
    printf("\n");
}
int main(){
    int num,pos;
    printf("enter num:\n");
    scanf("%d",&num);
    printf("enter pos:\n");
    scanf("%d",&pos);
    int set= SET(num,pos);
    print_bin(set);

}