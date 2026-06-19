#include<iostream>
using namespace std;
inline int getmax(int a,int b){
    return (a>b)? a:b;
}
int main(){
    int a=4;
    int b=5;
   int ans;

 ans=getmax(a,b);
   cout<<ans<<endl;

   a=a+1;
   b=b+2;
   ans=getmax(a,b);
   cout<<ans<<endl;
}