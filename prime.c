#include<stdio.h>

int main(){

    int start,end,isprime=0;
    printf("enter start:\n");
    scanf("%d",&start);
    printf("enter end:\n");
    scanf("%d",&end);
    for(int i=start;i<=end ;i++){

        if(i<2){
            continue;
        }
        isprime=1;
        for(int j=2;j<=i/2;j++){
            if(i%j==0){
                isprime=0;
                break;
            }
        }
        if(isprime){
            printf("%d ",i);
        }
    }
}