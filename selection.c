#include<stdio.h>

void selection(int a[],int n){
    int i,j,min_ind,temp;
    for(i=0;i<n;i++){
        min_ind=i;
        for(j=i+1;j<n;j++){
            if(a[j]<a[min_ind]){
                min_ind=j;
            }
        }
        temp=a[i];
        a[i]=a[min_ind];
        a[min_ind]=temp;
        
    }

}
int main(){

    int i,size;
    int arr[]={3,4,58,5,4,8,2,5,586,6,2,87,1,591,7,1,256,8};
    size=sizeof(arr)/sizeof(arr[0]);
    selection(arr,size);
    printf("Sorted array is :\n");
    for(i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    
}