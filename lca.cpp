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


bool path1(node* root, vector<int> &a, int n){
    if(root == NULL){
        return false;
    }
    
    a.push_back(root->data);

    if(root->data == n){
        return true;
    }

    if (path1(root->left, a, n) || path1(root->right, a, n)) {
        return true;
    }
    
    a.pop_back();
    return false;

}


int main(){

    node* root = NULL;
    // 1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 -1

    root = bulid_tree(root);
    vector<int> a;
    bool ans = path1(root,a, 5);

    for(int i = 0; i < a.size(); i++){
        cout << a[i] << " ";
    }

}