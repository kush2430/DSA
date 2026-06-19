#include<iostream>
using namespace std;
int sum=0;
int getsum(int *arr,int size){
    //base case
    if(size==0){
        return 0;
    }
    

    getsum(arr+1,size-1);
    sum=sum+arr[0];
    return sum;
}
int main(){
   

    int arr[]={2,4,9,9,19};
    int sum=0;
    int size=5;
    int ans=getsum(arr,size);
    cout<<ans<<endl;
    
}