#include<iostream>
using namespace std;
/*void update(int**p2){

   // p2=p2+1;
    // any change-no

   // *p2=*p2+1;
    // any change-yes

    **p2=**p2+1;
    // any change-
}*/
int main(){
   /* int i=5;
    int* p=&i;
    int **p2=&p;

    cout<< i <<endl;
    cout<< *p <<endl;
    cout<< **p2 <<endl;

    cout<<&i<<endl;
    cout<<p<<endl;
    cout<<*p2<<endl;

    cout<<&p<<endl;
    cout<<p2<<endl;
    
   cout<<" before update "<<endl;
   cout<<i<<endl;
   cout<<p<<endl;
   cout<<p2<<endl;
   update(p2);
   cout<<"after update "<<endl;
   cout<<i<<endl;
   cout<<p<<endl;
   cout<<p2<<endl;
   */
   int first=9;
   int*p=&first;
   cout<<(*p)++<< " ";
   cout<<first<<endl;
}
