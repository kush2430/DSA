#include<iostream>
using namespace std;
void print(int arr[],int size){
    cout<<size<<endl;
    for(int i=0;i<size;i++){
       cout<<arr[i]<<" ";
    }
    cout<<endl;
}
bool isSorted(int arr[],int size){
    print(arr,size);
    if(size==0 || size == 1){
        return true;
    }

    if(arr[0]>arr[1]){
        return false;
    }
    else{
     bool p=isSorted(arr+1,size-1);
     return p;
    }
}
int main(){
    int arr[]={2,10,4,9,9};
    int size=5;
    int ans= isSorted(arr,size);
    if(ans){
        cout<<" array is sorted"<<endl;
    }
    else{
        cout<<"array is not sorted"<<endl;
    }
}
