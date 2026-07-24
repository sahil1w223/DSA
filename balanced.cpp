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

void inorder(node* root, vector<node*> &ans){
    if(root == NULL){
        return;
    }

    inorder(root->left,ans);
    ans.push_back(root);
    inorder(root->right,ans);
}

node* balanced_tree(vector<node*> &ans, int s, int e){
    if(s > e){
        return NULL;
    }

    int m = (s+e)/2;
    node* temp = ans[m];

    temp->left = balanced_tree(ans,s,m-1);
    temp->right = balanced_tree(ans,m+1,e);

    return temp;
}

int main(){

    node* root = NULL;
    // 1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 -1
    // 10 8 4 2 -1 -1 -1 -1 12 -1 16 -1 20 -1 -1
    root = bulid_tree(root);
    // traverse(root);

    vector<node* > ans; 
    inorder(root,ans);
    node* ctr = balanced_tree(ans,0, ans.size()-1);
    traverse(ctr);

}