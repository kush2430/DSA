#include<iostream>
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
node* insertintoBST(node* root,int d){
    // base case
    if(root == NULL){
        root = new node(d);
        return root;
    }

    if(root->data > d){
        root->left = insertintoBST(root->left,d);
    }
    else{
        root->right = insertintoBST(root->right,d);
    }
    return root;
}
void takeInput(node* &root){
    int data;
    cin >> data;

    while(data != -1){
        cout << "Read: " << data << endl;
        root = insertintoBST(root,data);
        cin >> data;
    }
    cout << "Input finished\n";
}
void levelOrdertraversal(node* root){
    queue<node*>q;
    q.push(root);
    q.push(NULL);

    while(!q.empty()){
        node* temp = q.front();
        q.pop();

        if(temp == NULL){
            //previous level complete ho chuka
            cout<<endl;
            if(!q.empty()){
                //queue still have some child nodes
                q.push(NULL);
            }
        }
        else{
            cout<< temp -> data << " ";
             if(temp-> left){
                q.push(temp->left);
             }
            if(temp->right){
                q.push(temp->right);
            }
    }
}
}
void inorder(node* root){
    //base case
    if(root == NULL){
        return;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
void preorder(node* root){
    //base case
    if(root == NULL){
        return;
    }
    cout<<root->data<<" ";
    preorder(root->left); 
    preorder(root->right);
}
void postorder(node* root){
    //base case
    if(root == NULL){
        return;
    }
   
    postorder(root->left); 
    postorder(root->right);
    cout<<root->data<<" ";
}
node* minValue(node* root){
    node* temp = root;
    while(temp->left != NULL){
        temp = temp->left;
    }
    return temp;
}
node* maxValue(node* root){
    node* temp = root;
    while(temp->right != NULL){
        temp = temp->right;
    }
    return temp;
}
node* deletenode(node* root, int x){
    //base case
    if(root == NULL){
        return NULL;
    }

    if(root->data == x){
        // 0 child 
        if(root->left == NULL && root->right == NULL){
            delete root;
            return NULL;
        }

        // 1 child
    // left child
         if(root->left != NULL && root->right == NULL){
             node* temp = root->left;
             delete root;
             return temp;
         }

         //right child
          if(root->left == NULL && root->right != NULL){
             node* temp = root->right;
             delete root;
             return temp;
         }

         // 2 child
         if(root->left != NULL && root->right != NULL){
            int mini = minValue(root->right)->data;
            root->data = mini;
            root->right = deletenode(root->right,mini);
            return root;
         }
    }
    else if(root->data >x){
       root->left= deletenode(root->left,x);
        return root;
    }
    else{
        root->right = deletenode(root->right,x);
        return root;
    }
}
int main(){
    node* root = NULL;
    cout<<" program started " <<endl;
    cout<<" enter data to create bst "<<endl;
    takeInput(root);

    cout<<" printing the bst "<<endl;
    levelOrdertraversal(root);

    cout<<" printing the bst "<<endl;
    inorder(root);

    cout<<endl<<" printing the bst "<<endl;
    preorder(root);

    cout<<endl<<" printing the bst "<<endl;
    postorder(root);

    cout<<endl<<" min value of BST " << minValue(root)->data<<endl;
    cout<<" max value of BST " << maxValue(root)->data<<endl;

    root = deletenode(root,100);

    cout<<" printing the bst "<<endl;
    levelOrdertraversal(root);

    cout<<" printing the bst "<<endl;
    inorder(root);

    cout<<endl<<" printing the bst "<<endl;
    preorder(root);

    cout<<endl<<" printing the bst "<<endl;
    postorder(root);

    cout<<endl<<" min value of BST " << minValue(root)->data<<endl;
    cout<<" max value of BST " << maxValue(root)->data<<endl;
}