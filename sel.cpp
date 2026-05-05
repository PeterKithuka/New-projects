#include<bits/stdc++.h>
using namespace std;
void swap(int *x,int *y){
    int temp = *x;
    *x=*y;
    *y=temp;
}
int partition(int arr[],int low,int high){
    int pivot=arr[high];
    int i=(low-1);
    for(int j=low;j<=high-1;j++){
        if(arr[j]<pivot)
        {
            i++;
            swap( &arr[i], &arr[j]);
        }
    }
    swap( &arr[i+1], &arr[high]);
    return(i+1);
}
void quicksort(int arr[],int low,int high)
{
  if(low<high) {
    int pi=partition(arr,low,high);
    quicksort(arr,low,pi-1);
    quicksort(arr,pi+1,high);
  } 
}
void printarray(int arr[],int size)
{
    int i;
    for(i=0;i<size;i++)
    {
        cout<<arr[i]<<"";
    }
    cout<<endl;
}
int main(){
    int arr[]={10,7,8,9,1,5,11,15};
    int n =sizeof(arr[0]);
    quicksort(arr,0,n-1);
    cout<<"sorted array :\n";
    printarray(arr,n);
    

    return 0;
}
/*void selectonsort(int arr[],int n){
    int i,j,min_idx;
    for(i=0;i<n-1;i++){
        min_idx=i;
        for(j=i+1;j<n;j++){
        if(arr[j]<arr[min_idx])
           min_idx=j;
    }
           swap(&arr[min_idx],&arr[i]);

    }
}
void printarray(int arr[], int n){
    for(int i=0;i<n;i++)
    cout<<arr[i]<<"";
    cout<<endl;


}
int main(){
    int arr[]={4,2,1,8,3};
    int n=sizeof(arr)/sizeof(arr[0]);
    selectonsort(arr,n);
    cout<<"sorted Array: \n";
    printarray(arr,n);*/

    return 0;
}