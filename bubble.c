#include<stdio.h>
void bubble(int a[],int n){
    int i,j,temp;
    for(i=0;i<n;i++){
        for(j=0;j<n-i-1;j++){
            if(a[j]>a[j+1]){

                    temp=a[j];
                    a[j]=a[j+1];
                    a[j+1]=temp;
            }
        }
    }
}
int main(){

    int arr[]={25,4,6,1,4,522,1,45,52,1,7,6,32,104,5};
    int size=sizeof(arr)/sizeof(arr[0]);
    bubble(arr,size);

    printf("sorted array:\n");
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");

}
