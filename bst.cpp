#include<iostream>
#include<queue>
using namespace std;

class node{
public:
    int data;
    node*  left;
    node* right;

    node(int d){
        this->data = d;
        this->left = NULL;
        this->right = NULL;
    }
};

node* insertintobst(node* root,int d){
    if(root == NULL){
        root = new node(d);
        return root;
    }

    if(d < root->data){
        root->left = insertintobst(root->left, d);
    }
    else{
        root->right = insertintobst(root->right,d);
    }

    return root;
}

void takeinput(node* &root){
    int data;
    cin >> data;
    while(data != -1){
        root = insertintobst(root,data);
        cin >> data;
    }
}

void traverse_bst(node* root){
    if(root == NULL){
        return;
    }

    queue<node*> q; 
    q.push(root);
    q.push(NULL);

    while(!q.empty()){
        node* front = q.front();
        q.pop();

        if(front == NULL){
            cout << endl;
            if(!q.empty()){
                q.push(NULL);
            }
        }
        else{
            cout << front->data << " ";

            if(front->left){
                q.push(front->left);
            }
            if(front->right){
                q.push(front->right);
            }
        }
    }
}

void preorder(node* root){
    if(root == NULL){
        return;
    }
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void inorder(node* root){
    if(root == NULL){
        return;
    }
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void postorder(node* root){
    if(root == NULL){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

int main(){
    node* root = NULL;

    cout << "Take Data To Create BST" << endl;
    takeinput(root);

    traverse_bst(root);
    cout << endl;
    preorder(root);
    cout << endl;
    inorder(root);
    cout << endl;
    postorder(root);
}