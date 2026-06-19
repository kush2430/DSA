#include<iostream>   // for input/output
using namespace std;

int main(){
    int a = 5;        // variable 'a' with value 5
    int *p = &a;      // pointer 'p' stores the address of 'a'
    cout << *p;       // *p means "value at the address stored in p"
    return 0;
}
