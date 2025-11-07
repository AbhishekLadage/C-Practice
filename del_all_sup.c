#include<stdio.h>
int main(){

    int arr[]={1,2,3,4,5,67,8,9,14,25,36,74,85,96,1,2,3,4,5,67,8,9,14,25,36,74,85,96,14,1,2,3,4,5,658,85,36,6714,1,2,3,4,5,658,85,36,67};
    int size=sizeof(arr)/sizeof(arr[0]);
    int i,j,k;
    for(i=0;i<size;i++){
        for(j=i+1;j<size;j++){
            if(arr[i]==arr[j]){
                for(k=j;k<size-1;k++){
                    arr[k]=arr[k+1];
                }
                j--;
                size--;
            }
        }
    }

    printf("array is :\n");
    for(i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}