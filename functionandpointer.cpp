#include<iostream>
using namespace std;
/*void print(int *p){
    cout<<p<<endl;
    cout<<*p<<endl;
}
void update(int *p){
    p=p+1;
    cout<<"inside"<<p<<endl;
    
   *p=*p+1;
   cout<<*p<<endl;
}*/
int getsum(int *arr,int n){
    cout<<"size of array "<<sizeof(arr)<<endl;
    int sum=0;
    for(int i=0;i<n;i++){
        sum=sum+arr[i];
    }
    return sum;
}
int main(){
    /*int value=4;
    int *p=&value;
    
    print(p);
  cout<<"before update"<<p<<endl;
   update(p);
   cout<<"after update"<<p<<endl;
 
   cout<<"before update"<<*p<<endl;
   update(p);
   cout<<"after update"<<*p<<endl;
*/
int arr[6]={1,2,3,4,5,6};
cout<<getsum(arr+4,2)<<endl;
return 0;
}
