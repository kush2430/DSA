#include<iostream>
using namespace std;
class Animal{
    public:
    int speed;

    void sound(){
        cout<<"roaring"<<endl;
    }
};

class Lion:public Animal{
    public:
    int weight;

};
int main(){
    Lion L1;
    L1.sound();
    return 0;
}