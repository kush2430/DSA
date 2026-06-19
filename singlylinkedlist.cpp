#include<iostream>
#include<map>
using namespace std;
class Node{
    public:
    int data;
    Node* next;

    Node(int data){
        this -> data = data;
        this -> next = NULL;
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
void InsertAttail(Node* &tail,int d){
      //new node created
        Node* temp = new Node(d);
        tail->next = temp;
        tail = tail->next;
}
void InsertAthead(Node* &Head,int d){
    
        //new node created
        Node* temp = new Node(d);
        temp->next = Head;
        Head = temp;
    }
void InsertAtPosition(Node* &tail,Node* &Head,int position,int d){
    if(position==1){
        InsertAthead(Head,d);
        return;
    }
    Node* temp = Head;
    int cnt =1;
    while(cnt < position-1){
        temp = temp->next;
        cnt++;
    }
    if(temp->next == NULL){
        InsertAttail(tail,d);
        return;
    }
    Node* NodeToposition = new Node(d);
    NodeToposition->next = temp->next;
    temp->next = NodeToposition;
}
     void print(Node* &Head){
        if(Head==NULL){
     cout<<"list is empty"<<endl;
    }
         Node* temp = Head;
         while(temp!=NULL){
            cout<<temp -> data<<" ";
            temp=temp ->next;
         }
         cout<<endl;
  }
  void deletenode(int position,Node* &Head,Node* &tail){
    //Deleting first or start node
      if(position == 1){
        Node* temp = Head;
        Head = Head->next;
        //memory free start node
        temp->next = NULL;
        delete temp;
      }
      else{
        //deleting last node or at any position
        Node* curr = Head;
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
        prev->next =curr->next;
        curr->next =NULL;//memory free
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
bool detectLoop(Node* head){
    if(head==NULL){//no loop
        return false;
    }
    map<Node*,bool>visited;
    Node* temp= head;
    while(temp!=NULL){
        if(visited[temp]==true){
            cout<<"at this node loop started"<<temp->data<<endl;
            return true;
        }
        visited[temp]=true;
        temp = temp->next;
    }
    return false;
}
Node* floydDetectloop(Node* head){
    if(head == NULL){
        return NULL;
    }
    Node* slow = head;
    Node* fast = head;
    while(slow!= NULL && fast!=NULL){
        fast = fast->next;
        if(fast!= NULL){
            fast = fast->next;
        }
        slow=slow->next;
        if(fast == slow){
            cout<<"present at"<<slow->data<<endl;
            return slow;
            
        }
    }
    return NULL;
}
Node* getFirstnode(Node* head){
    if(head==NULL){
        return NULL;
    }
    Node* intersection = floydDetectloop(head);
    Node* slow = head;
    while(slow!=intersection){
        slow=slow->next;
        intersection = intersection->next;
    }
    return slow;
}
void removeLoop(Node* head){
    if(head == NULL){
        return;
    }
    Node* startofloop = getFirstnode(head);
    Node* temp = startofloop;
    while(temp->next!=startofloop){
        temp = temp->next;
    }
    temp->next = NULL;
}
int main(){
    //node creation
  Node* node1 = new Node(10);
   // cout<<node1 -> data <<endl;
    //cout<<node1 -> next<<endl;
    //making head node
    Node* Head = node1;
    Node*tail = node1;
    print(Head);

    InsertAthead(Head,12);
    print(Head);
  //InsertAttail(tail,12);
   // print(Head);

    InsertAthead(Head,56);
    print(Head);
    // InsertAttail(tail,56);
    //print(Head);

   InsertAtPosition(tail,Head,4,15);
    print(Head);
   tail->next = Head->next;
    cout<<"head"<<Head->data<<endl;
    cout<<"tail"<<tail->data<<endl;
    //print(Head);
   /* deletenode(4,Head,tail);
    print(Head);
    cout<<"head"<<Head->data<<endl;
    cout<<"tail"<<tail->data<<endl;

 if(isCircular(tail)){
    cout<<"linked list is circular in nature"<<endl;
   }
   else{
    cout<<"list is not circular in nature"<<endl;
   }
    
   if(detectLoop(Head)){
    cout<<"loop is present"<<endl;
   }
   else{
    cout<<"loop is not present"<<endl;
   }
    */
    if(floydDetectloop(Head)!=NULL){
        cout<<"cycle is present"<<endl;
    }
    else{
        cout<<"loop is not present"<<endl;
    }
   Node* ans = getFirstnode(Head);
   cout<<"start at "<<ans->data<<endl;

   removeLoop(Head);
   print(Head);
}