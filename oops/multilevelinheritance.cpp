#include<iostream>
using namespace std;
class Animal{
    public:
    string colour;
    
    void sound(){
        cout<<"Dog sound"<<endl;
    }
};

class Dog : public Animal{
    public:
    int speed;

    void bark(){
        cout<<"barking"<<endl;
    }
};

class Labra : public Dog{

};

int main(){
    Labra L1;
    L1.sound();
    L1.bark();
    L1.speed;
}