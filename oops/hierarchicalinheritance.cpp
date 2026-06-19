#include<iostream>
using namespace std;
class Animal{
    public:
    void sound(){
        cout<<"barking"<<endl;
    }
};
class Labra : public Animal{
    public:
    void bark(){
        cout<<"loud"<<endl;
    }
};

class Bruno : public Animal{
    public:
    void talk(){
        cout<<"less"<<endl;
    }
};

int main(){
    Animal A1;
    A1.sound();
    
    Labra L1;
    L1.sound();
    L1.bark();

    Bruno b1;
    b1.sound();
    b1.talk();
    
    return 0;
}