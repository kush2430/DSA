#include<iostream>
using namespace std;
class Human{
    public:
    void pet(){
        cout<<"human kept animal as a pet"<<endl;
    }
   /* void speak(){
        cout<<"speaking english"<<endl;
    }*/
};

class Animal{
    public:
    void pet(){
        cout<<"animal kept as a pet"<<endl;
    }
};

class Male : public Human, public Animal{

};

int main(){
    Male m1;
   // m1.speak();
   m1.Human::pet();
    m1.Animal::pet();
    return 0;
}