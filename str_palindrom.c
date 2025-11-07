#include<stdio.h>
int check_pal(char str[],int l){
    int i;
    for(i=0;i<l/2;i++){
        if(str[i]!=str[l-i-1]){
            return 0;
        }
    }
    return 1;
}

int main(){
    char str[20];
    int len;
    printf("enter string:\n");
    scanf("%s",str);

    for(len=0;str[len];len++);

    if(check_pal(str,len)){
        printf("palindron\n");
    }
    else{
        printf("Not\n");
    }
    return 0;
    
}