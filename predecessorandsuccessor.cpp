#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class node{
    public:
    int data;
    node* left;
    node* right;

    node(int d){
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }
};
node* buildtree(int arr[],int n){
    if(arr[0] == -1 || n == 0){
        return NULL;
    }
    node* root = new node(arr[0]);
    queue<node*>q;
    q.push(root);
    int i =1;
    while(!q.empty() && i<n){
        node* temp = q.front();
        q.pop();
        // left
        if(arr[i] != -1 && i<n){
           temp->left = new node(arr[i]);
           q.push(temp->left);
        }
        i++;
        //right
        if(arr[i] != -1 && i<n){
            temp->right = new node(arr[i]);
            q.push(temp->right);
        }
        i++;
    }
    return root;
}
void levelordertraversal(node* root){
    queue<node*>q1;
    q1.push(root);
   while(!q1.empty()){
    int size = q1.size();
    cout<<endl;
    for(int i=0;i<size;i++){
        node* temp = q1.front();
        q1.pop();

        cout<<temp->data<<" ";
        if(temp->left){
            q1.push(temp->left);
        }
        if(temp->right){
            q1.push(temp->right);
        }
    }
   }
}
int predecessor(node* root, int k){
    if(root == NULL){
        return -1;
    }
    int ans = -1;
    node* temp = root;
    while(temp->data != k){
        if(temp->data > k){
            ans = temp->data;
            temp = temp->left;
        }
        else{
            ans = temp->data;
            temp = temp->right;
        }
    }
    node* leftsub = temp->left;
    while(leftsub != NULL){
        ans = leftsub->data;
        leftsub = leftsub->right;
    }
    return ans;
}
int successor(node* root, int k){
    if(root == NULL){
        return -1;
    }
    int ans = -1;
    node* temp = root;
    while(temp->data != k){
        if(temp->data > k){
            ans = temp->data;
            temp = temp->left;
        }
        else{
            ans = temp->data;
            temp = temp->right;
        }
    }
    node* rightsub = temp->right;
    while(rightsub != NULL){
        ans = rightsub->data;
        rightsub = rightsub->left;
    }
    return ans;
}
int main(){
    int n;
    cin>>n;

    int* arr = new int[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
int k;
cin>>k;
    node* root = buildtree(arr,n);
    levelordertraversal(root);
    cout<<endl;
    int pred = predecessor(root,k);
    int succ = successor(root,k);
    cout<<" predecessor of "<<k<< "is : "<<pred<<endl;
    cout<<" successor of "<<k<< "is : "<<succ<<endl;
}