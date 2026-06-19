#include<iostream>
#include<queue>
using namespace std;
int main(){
    deque<int>d;

    d.push_front(12);
    d.push_back(13);
    //cout<<d.front()<<endl;
    d.push_back(15);
    //cout<<d.back()<<endl;

    d.pop_front();
    // cout<<d.front()<<endl;
     d.pop_back();
      cout<<d.back()<<endl;
       cout<<d.front()<<endl;

       cout<<d.size()<<endl;
       if(d.empty()){
        cout<<"deque is empty "<<endl;
       }
       else{
            cout<<" deque is not empty "<<endl;
       }
}