#include<iostream>
using namespace std;
class Human{
    public:
    int age;
    private:
    int height;
    private:
    int weight;

    int getHeight(){
        return this->height;
    }
   
    void setWeight(int w){
        this->weight =w;
    }

};

class Male : private Human{
    public:
    string color;

    void sleep(){
        cout<<"male is sleeping"<<endl;
    }

    int getHeight(){
        return this->height;
    }
};
int main(){
   Male ayu;
   cout<<ayu.height<<endl;
   //ayu.color="blue";
   /* Male obj1;
    obj1.age =10;
    cout<<obj1.age<<endl;
    cout<<obj1.getHeight()<<endl;
    cout<<obj1.weight<<endl;

    obj1.setWeight(9);
    cout<<obj1.weight<<endl;
    obj1.sleep();
    obj1.color="blue";
    cout<<obj1.color<<endl;*/
    return 0;
}