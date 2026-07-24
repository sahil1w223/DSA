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

// inorder
void morries_traversal(node* root){
    node* curr = root;
    while(curr != NULL){
        if(curr->left == NULL){
            cout << curr->data << " ";
            curr = curr->right;
        }
        else{
            node* pres = curr->left;
            while(pres->right != NULL && pres->right != curr){
                pres = pres->right;
            }
            if(pres->right == NULL){
                pres->right = curr;
                curr = curr->left;
            }
            else{
                pres->right = NULL;
                cout << curr->data << " ";
                curr = curr->right;
            }
        }
    }
}

// preorder
void morries_traversal_preorder(node* root){
    node* curr = root;
    while(curr != NULL){
        if(curr->left == NULL){
            cout << curr->data << " ";
            curr = curr->right;
        }
        else{
            node* pres = curr->left;
            while(pres->right != NULL && pres->right != curr){
                pres = pres->right;
            }
            if(pres->right == NULL){
                cout << curr->data << " ";
                pres->right = curr;
                curr = curr->left;
            }
            else{
                pres->right = NULL;
                curr = curr->right;
            }
        }
    }
}


int main(){

    node* root = NULL;
    // 1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 5 -1 -1

    root = bulid_tree(root);
    cout << "Inorder";
    morries_traversal(root);
    cout << "Preorder" << endl;
    morries_traversal_preorder(root);

}