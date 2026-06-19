#include<iostream>
using namespace std;
bool checkpalindrome(string str,int i,int j){
    //base case
    if(i>j){
        return true;
    }

    if(str[i] != str[j]){
        return false;
    }

    return checkpalindrome(str,i+1,j-1);
}
int main(){
    string str="a";

    bool ans=checkpalindrome(str,0,str.length()-1);
    if(ans){
        cout<<"string is palindrome"<<endl;
    }
    else{
        cout<<"string is not palindrome"<<endl;
    }
}