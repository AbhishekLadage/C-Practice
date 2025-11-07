#include<stdio.h>
int add(int a,int b){
    return a+b;
}
int sub(int a,int b){
    return a-b;
}

void callback_fun(int  (*fptr)(int,int),int a,int b){
    printf("value is : %d\n",fptr(a,b));
}
int main(){


    int a=10,b=20;
    callback_fun(add,a,b);
    callback_fun(sub,a,b);
}