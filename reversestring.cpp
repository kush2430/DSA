#include<iostream>
using namespace std;
void reverse(string& str,int i,int j){
    cout<<"process "<<str<<endl;
    //base case
    if(i>j){
        return;
    }

    swap(str[i],str[j]);
   /* i++;
    j--;*/
    //recursive call
     reverse(str,i+1,j-1);
}
int main(){
    string str="abcde";
    reverse(str,0,str.length()-1);
    cout<<str<<endl;
}