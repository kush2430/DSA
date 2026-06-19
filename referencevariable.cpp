#include<iostream>
using namespace std;
void update2(int& n){
    n++;
 
}
/*void update1(int n){
    n++;
   
}*/
int main(){
    /*int i=9;
    cout<<i<<endl;
    i++;
    cout<<i<<endl;

    int &p=i;
    cout<<p<<endl;
    p++;
    cout<<i<<endl;
    cout<<p<<endl;
    */
   int n=4;
   cout<<n<<endl;
   update2(n);
   cout<<n<<endl;
   //update2(n);

}
