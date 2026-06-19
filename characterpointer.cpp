#include<iostream>
using namespace std;
int main(){
    /*int arr[10]={1,2,3,4,5,6};
    cout<<arr<<endl;

    char ch[6]="hello";
   cout<<ch<<endl;
   cout<<&ch[0]<<endl;
    cout<<&ch[3]<<endl;

    char *c=&ch[0];
    cout<<c<<endl;
     cout<<&c<<endl;

     char ch='z';
     char *c=&ch;
     cout<<c<<endl;
     cout<<ch<<endl;
     cout<<&ch<<endl;
*/
  char ct[]="abcd";
  for(int i=0;ct[i]!='\0';i++){
     cout<<*(ct)+i<<endl;
  }
    

}
