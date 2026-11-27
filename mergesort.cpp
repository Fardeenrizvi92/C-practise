#include<iostream>
using namespace std;

void merge(int arr[],int low,int mid,int high){
    int n=11;
    int i=low;
    int j=mid+1;
    int temp[n];
    int k=0;
    while(i<j){
        if(arr[i]<=arr[j]) {
            temp[k++]=arr[i];
            i++;
        }
        else{
            temp[k++]=arr[j];
            j++;
        }
    }
    while(i<mid){
        temp[k++]=arr[i];
            i++;
    }
    while(j<high){
       temp[k++]=arr[j];
            j++; 
    }
    // for(int i=0;i<n;i++){
    //     cout<<i<<" ";
    // }

}
void mergesort(int arr[],int low,int high){
    if(low==high) return;
    int mid=(low+high)/2;
    mergesort(arr,low,mid);
    mergesort(arr,mid+1,high);
    merge(arr,low,mid,high);
}
int main(){
    int arr[11]={2,4,7,1,1,0,7,3,4,1,3};
    int n=sizeof(arr)/sizeof(int);
    cout<<n;
    int low=0;
    int high=n-1;
    mergesort(arr,low,high);
    for(int i=0;i<n;i++){
        cout<<i<<" ";
    }

}