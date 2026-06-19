#include<iostream>
using namespace std;
class Node{
      public:
      int data;
      Node* prev;
      Node* next;
    
      Node(int data){
        this->data = data;
        this->prev =NULL;
        this->next =NULL;
      }
       ~Node(){
        int value=this->data;
        if(this->next!=NULL){
            //memeory free
            delete next;
            this->next = NULL;
        }
        cout<<"memory is free for node with data "<<value<<endl;
    }
 
};
void print(Node* head){
     Node* temp = head;
     while(temp!= NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
     }
     cout<<endl;
}
void insertathead(Node* &head,Node* & tail,int d){
   if(head == NULL){
      Node* temp =new Node(d);
      head = temp;
      tail=temp;
   }
    else{
      Node* temp = new Node(d);
    temp->next = head;
    head->prev = temp;
    head = temp;
    }
}
void insertAtTail(Node* &tail,Node* &head, int d){
   if( tail == NULL){
      Node* temp = new Node(d);
      tail = temp;
      head = temp;
   }
   else{
   Node* temp = new Node(d);
   tail->next = temp;
   temp->prev = tail;
   tail = temp;
   }
}
void insertAtposition(Node* &head,Node* &tail,int position,int d){
    //insertion at first position
    if(position == 1){
      insertathead(head,tail,d);
      return;
    }
    Node* temp = head;
    int cnt =1;
    while(cnt < position-1){
        temp = temp->next;
        cnt++;
    }
    if(temp->next == NULL){
        insertAtTail(tail,head,d);
        return;
    }
    Node* NodeToposition = new Node(d);
    NodeToposition->next = temp->next;
    temp->next->prev = NodeToposition;
    temp->next= NodeToposition;
    NodeToposition->prev = temp;
}
 void deletenode(int position,Node* &head,Node* &tail){
    //Deleting first or start node
      if(position == 1){
        Node* temp = head;
       temp->next->prev = NULL;
       head = temp->next;
       temp->next = NULL;
        delete temp;
      }
      else{
        //deleting last node or at any position
        Node* curr = head;
        Node* prev = NULL;
        int cnt=1;
        while(cnt<position){
            prev = curr;
            curr=curr->next;
            cnt++;
        }
        if(curr->next == NULL){
            tail=prev;
        }
       curr->prev = NULL;
       prev->next = curr->next;
       curr->next =NULL;
        delete curr;
      }
  }
int getlength(Node* head){
     Node* temp = head;
     int length=0;
     while(temp!= NULL){
        length++;
        temp=temp->next;
     }
     return length;
}
int main(){
      Node* node1 = new Node(10);
      Node* head = NULL;
      Node* tail = NULL;
      print(head);
      cout<<getlength(head)<<endl;

      insertathead(head,tail,12);
      print(head);

      insertathead(head,tail,15);
      print(head);

      insertathead(head,tail,20);
      print(head);

      insertathead(head,tail,23);
      print(head);
      
      insertAtTail(tail,head,25);
      print(head);

      cout<<"head "<<head->data<<endl;
      cout<<"tail"<<tail->data<<endl;

      insertAtposition(head,tail,6,210);
      print(head);
      
      deletenode(6,head,tail);
      print(head);
      cout<<"tail"<<tail->data<<endl;
}