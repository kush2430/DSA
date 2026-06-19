#include<iostream>
using namespace std;
void print(int arr[],int size){
    cout<<size<<endl;
    for(int i=0;i<size;i++){
       cout<<arr[i]<<" ";
    }
    cout<<endl;
}
bool linearsearch(int arr[],int size,int key){
    print(arr,size);
    if(size==0){
        return false;
    }
    if(arr[0]==key){
        return true;
    }
    else{
        bool p=linearsearch(arr+1,size-1,key);
        return p;
    }
}
int main(){
  int arr[]={3,5,1,2,6};
  int size=5;
  int key=2;
  int ans=linearsearch(arr,size,key);
  if(ans){
    cout<<"present"<<endl;
  }
  else{
    cout<<"absent"<<endl;
  }
}

