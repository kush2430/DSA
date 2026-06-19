#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;

    Node(int data){
      this->data = data;
      this->next = NULL;
    }
    ~Node(){
         int value = this->data;
         if(this->next!=NULL){
            delete next;
            this->next =NULL;
         }
         cout<<"memory is free for node with data "<<value<<endl;
    }
};
void insertnode(Node* &tail,int element,int d){
        //if list is empty
        if(tail == NULL){
            Node* newNode = new Node(d);
             tail = newNode;
            newNode->next = newNode;
            
        }

        else{
            //list is non empty
            //assuming that element is present
            Node* curr = tail;
            while(curr->data != element){
               curr= curr->next;
            }
            //elemnt found current wala node
            Node* temp = new Node(d);
            temp->next = curr->next;
            curr->next = temp;
        }
}
void print(Node* tail){
    Node* temp =tail;
    if(tail==NULL){
        cout<<"list is empty"<<endl;
        return;
    }
    do{
        cout<<tail->data<<" ";
        tail= tail->next;
    }
    while(tail != temp);
    cout<<endl;
}
void deletenode(Node* &tail, int value){
    //if list is empty
    if(tail==NULL){
        cout<<"list is empty"<<endl;
        return;
    }
    else{
        //non empty 
        // assuming that value is present in the list
        Node* prev = tail;
        Node* curr = prev->next;

        while(curr->data != value){
            prev= curr;
            curr = curr->next;
        }
        prev->next = curr->next;

        //1 node linked list
        if(curr==prev){
            tail= NULL;
        }
        //2 or more node linked list
        else if(tail==curr){
            tail=prev;
        }
        curr->next = NULL;
        delete curr;
    }

}

bool isCircular(Node* head){
    //list is empty
    if(head==NULL){
        return true;
    }
   //if list have one or more than one nodes
   Node* temp = head->next;
   while(temp!=NULL && temp!=head){
    temp = temp->next;
   }
   if(temp == head){
    return true;
   }
   return false;
}
int main(){
    Node* tail = NULL;

    //insertnode(tail,5,3);
    //print(tail);

    // insertnode(tail,3,9);
    //print(tail);

    /* insertnode(tail,9,8);
    print(tail);

     insertnode(tail,8,10);
    print(tail);

     insertnode(tail,3,23);
    print(tail);

     insertnode(tail,9,45);
    print(tail);

     insertnode(tail,10,15);
    print(tail);

    deletenode(tail,9);
    print(tail);
    */
   if(isCircular(tail)){
    cout<<"linked list is circular in nature"<<endl;
   }
   else{
    cout<<"list is not circular in nature"<<endl;
   }
}
