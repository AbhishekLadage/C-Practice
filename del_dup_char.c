#include<stdio.h>
int main(){

char str[]="abhishekladage";
int i,j,k;
for(i=0;str[i];i++){
    for(j=i+1;str[j];j++){

        if(str[i]==str[j]){
            for(k=j;str[k];k++){
                str[k]=str[k+1];
            }
            j--;
        }
    }
}

printf("string is :\n");
printf("%s\n",str);
}
