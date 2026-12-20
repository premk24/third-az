#include<stdio.h>
int binarysearch(int arr[],int n, int key){
    int s=0;
    int e=n-1;
    while(s<=e){
        int mid=(s+e)/2;
        if(arr[mid]==key){
            return mid+1;
        }else if(arr[mid]<key){
            s=mid+1;
        }else{
            e=mid-1;
        }
    }
    return 0;
}
int main(){
    int n,key;
    printf("enter no, of elements : ");
    scanf("%d",&n);
    int arr[n];
    printf("enter elements in ascending order : ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("enter target :");
    scanf("%d",&key);
    int b=binarysearch(arr,n,key);
    if(b!=0){
        printf("elements found at %d position",b);
    }else{
        printf("elements not found");
    }
    return 0;
}