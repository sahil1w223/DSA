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

node* bulid_tree(node* root){
    cout << "Enter The data: " << endl;

    int data;
    cin >> data;

    root = new node(data);
    
    if(data == -1){
        return NULL;
    }

    cout << "Enter The data of left node: " << data << endl;
    root->left = bulid_tree(root->left);

    cout << "Enter The data of right node: " << data << endl;
    root->right = bulid_tree(root->right);

    return root;
}

void traverse(node* root){
    if(root == NULL){
        return;
    }
    queue<node*> temp;
    temp.push(root);
    temp.push(NULL);

    while(!temp.empty()){
        node* ptr = temp.front();
        temp.pop();

        if(ptr == NULL){
            cout << endl;
            if(!temp.empty()){
                temp.push(NULL);
            }
        }
        else{
            cout << ptr->data << " ";
            if(ptr->left){
                temp.push(ptr->left);
            }
            if(ptr->right){
                temp.push(ptr->right);
            }
       }
    }
}


void left_node(node* root){
    if(root == NULL){
        return ;
    }
    queue<node* > q;
    q.push(root);
    vector<int> ans;
    while(!q.empty()){
        node* front = q.front();
        q.pop();
        cout << front->data << " ";

        if(front->left->left){
            q.push(front->left);
        }
    }
}

void right_node(node* root){
    if(root == NULL){
        return ;
    }
    queue<node* > q;
    q.push(root);

    while(!q.empty()){
        node* front = q.front();
        q.pop();
        cout << front->data << " ";
        
        if(front->right->right){
            q.push(front->right);
        }
    }
}

void leaf_node(node* root){
    if(root == NULL){
        return;
    }

    if(root->left == NULL && root->right == NULL){
        cout << root->data << " ";
        return ;
    } 

    leaf_node(root->left);
    leaf_node(root->right);
}



int main(){

    node* root = NULL;
    // 1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 5 -1 -1

    root = bulid_tree(root);
    cout << root->data << " ";
    left_node(root->left);
    leaf_node(root);
    right_node(root->right);

}