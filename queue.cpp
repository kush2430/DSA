#include<iostream>
#include<queue>
using namespace std;
int main(){
    queue<int>q;

    q.push(11);
    cout<< " front of queue "<< q.front()<<endl;

    q.push(12);
     cout<< " front of queue "<< q.front()<<endl;

    q.push(13);
     cout<< " front of queue "<< q.front()<<endl;

     cout << " size of queue "<<q.size() << endl;

     q.pop();
     q.pop();

      cout << " size of queue "<<q.size() << endl;
      cout<< " front of queue "<< q.front()<<endl;
  q.pop();
      if(q.empty()){
        cout<< " queue is empty "<<endl;
      }
      else{
        cout<< " queue is not empty "<<endl;
      }
}