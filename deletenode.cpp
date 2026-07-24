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

node* min(node* root){
    while(root->left != NULL){
        root = root->left;
    }
    return root;
}


node* delete_node(node* root, int val){
    if(root == NULL){
        return NULL;
    }

    node* temp = root;
    if(temp->data == val){
        if(temp->left == NULL && temp->right == NULL){
            delete temp;
            return NULL;
        }
        else if(temp->left == NULL && temp->right != NULL){
            node* ctr = temp->right;
            delete temp;
            return ctr;
        }
        else if(temp->left != NULL && temp->right == NULL){
            node* ctr = temp->left;
            delete root;
            return ctr;
        }

        else{
            node* min_node = min(temp->right);
            temp->data = min_node->data;
            temp->right = delete_node(temp->right, min_node->data);
        }
    }

    if(val < root->data){
        root->left = delete_node(root->left, val);
    }
    else if(val > root->data){
        root->right = delete_node(root->right, val);
    }
    return root;
}



int main(){
    // 10 8 21 7 27 5 4 3 -1
    node* root = NULL;

    cout << "Take Data To Create BST" << endl;
    takeinput(root);

    traverse_bst(root);
    delete_node(root,30);
    traverse_bst(root);
}