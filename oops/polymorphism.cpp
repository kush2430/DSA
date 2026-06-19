#include<iostream>
using namespace std;

class A{
    public:
    void sound(){
        cout<<"hello world"<<endl;
    }
    int sound(char m){
        cout<<"hello love"<<endl;
        return 1;
    }
    void sound(string name){
        cout<<"hello kush"<<endl;
    }
};
int main(){
    A obj;
    obj.sound("kush");

}