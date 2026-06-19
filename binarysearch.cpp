#include<iostream>
using namespace std;
void print(int *arr, int s,int e){
    for(int i=s;i<=e;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
bool binarysearch(int arr[],int s,int e,int k){
    print(arr,s,e);

    //base case
    if(s>e){
        return false;
    }
    int mid =s +(e-s)/2;
    cout<< "mid "<<arr[mid]<<endl;
    if(arr[mid]==k){
        return true;
    }
    if(arr[mid]>k){
        return binarysearch(arr,s,mid-1,k);
    }
    else{
        return binarysearch(arr,mid+1,e,k);
    }
    }

int main(){
    int arr[]={2,4,6,10,14,18,22,30,49,55,222};
    int size=11;
    int s=0;
   int e= size-1;
    int k=26;
    int ans=binarysearch(arr,s,e,k);
    if(ans){
        cout<<"present"<<endl;
    }
    else{
        cout<<"absent"<<endl;
    }
}