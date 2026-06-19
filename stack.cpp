#include<iostream>
#include<stack>
using namespace std;
class Stack{
 public:
 int top;
 int* arr;
 int size;

 Stack(int size){
    this->size = size;
    arr = new int[size];
    top = -1;
 }
 // implement push operation
 void push(int element){
    if(size-top>1){
        top++;
        arr[top] = element;
    }
    else{
        cout<<"stack overflow"<<endl;
    }
 }

 // implement pop operation
 void pop(){
    if(top >= 0){
        top--;
    }
    else{
        cout<<"stack underflow"<<endl;
    }
 }

 // implement top fi]unction
 int peek(){
    if(top>=0){
        return arr[top];
    }
    else{
        cout<<" stack is empty "<<endl;
        return -1;
    }
 }

 // implement empty function
 bool isempty(){
    if(top == -1){
        return true;
    }
    else{
        return false;
    }
 }
 };
int main(){

    Stack st(5);
    
    st.push(3);
    st.push(4);
    st.push(8);
    st.push(9);
    st.push(10);
    st.push(4);

   // st.pop();
    cout<<st.peek()<<endl;

   // st.pop();
    cout<<st.peek()<<endl;

    if(st.isempty()){
        cout<<" stack is empty "<<endl;
    }
    else{
        cout<<" stack is non empty "<<endl;
    }
   // st.pop();
   // st.pop();
   // st.pop();
    if(st.isempty()){
        cout<<" stack is empty "<<endl;
    }
    else{
        cout<<" stack is non empty "<<endl;
    }
    cout<<st.peek()<<endl;
    /*stack<int>s; //creation of stack
    // insert element in stack
    s.push(4);
    s.push(9);

    // pop elemnt
    s.pop();

    cout<<"top element of stack " << s.top()<<endl;
    
    // size of stack
    cout<<" size of stack "<<s.size()<<endl;
    s.pop();
    if(s.empty()){
        cout<<"stack is  empty"<<endl;
    }
    else{
        cout<<"stack is non empty"<<endl;
    }
        */
       return 0;
}