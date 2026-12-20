# include<stdio.h>
void swap(int arr[],int i,int j){
    int t=arr[i];
    arr[i]=arr[j];
    arr[j]=t;
}
int partition(int arr[],int low,int high){
    int pivot=arr[low];
    int i=low+1;
    int j=high;
    while(i<=j){
        while(i<=high && arr[i]<=pivot){
            i++;
        }
        while(arr[j]>pivot){
            j--;
        }
        if(i<j){
            swap(arr,i,j);
        }else{
            swap(arr,low,j);
        }
    }
    return j;
}
void quicksort(int arr[],int low,int high){
    if (low<high){
        int p= partition(arr,low,high);
        quicksort(arr,low,p);
        quicksort(arr,p+1,high);
    }
}

int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    quicksort(arr,0,n-1);
    printf("sorted array ");
     for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}