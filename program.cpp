#include<iostream>
using namespace std;
int main(){
    int arr[10]={12,3,4,56};
   /* cout<<"address of first element of array"<<arr<<endl;
    cout<<"first element "<< arr[0]<<endl;
     cout<<"address of first element of array"<<&arr[0]<<endl;
     cout<<"address of first element of array"<<*arr<<endl;

cout<<*(arr)+3<<endl;
cout<<*arr+2<<endl;
cout<<arr[3]+9<<endl;
cout<<arr[2]<<endl;

cout<<3[arr]<<endl;

cout<<sizeof(arr)<<endl;
cout<<sizeof(&arr[2])<<endl;
cout<<sizeof(arr[0])<<endl;
int *ptr=&arr[0];
cout<<sizeof(ptr)<<endl;
cout<<sizeof(*ptr)<<endl;
cout<<sizeof(&ptr)<<endl;

int *temp=&arr[0];
cout<<temp<<endl;
cout<<&temp<<endl;
*/
//arr=arr+1;
int *ptr=&arr[0];
cout<<ptr<<endl;
ptr=ptr+1;
cout<<ptr<<endl;

}
