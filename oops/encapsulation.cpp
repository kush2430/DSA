#include<iostream>
using namespace std;
class Student{
    
    int age;
    int height;
    string name;

    public:
    int getHeight(){
        return this->height;
    }
};
int main(){
    Student sam;
     cout<<"object created"<<endl;
}