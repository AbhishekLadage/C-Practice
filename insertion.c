#include<stdio.h>
void insertion(int a[],int n){

    int i,j,key;
    for(i=1;i<n;i++){
        key=a[i];
        j=i-1;
        while(j>=0 && a[j]>key){
            a[j+1]=a[j];
            j--;
        }
        a[j+1]=key;
    }
}
int main(){

    int i,size;
    int arr[]={47,55,7,8,9,478,65,14,796,21,3,38,7,4};
    size= sizeof(arr)/sizeof(arr[0]);
    insertion(arr,size);
    printf("sorted array is :\n");
    for(i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}