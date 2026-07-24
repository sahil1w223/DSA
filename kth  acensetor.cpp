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

// void acenstor(node* root, int n, vector<int> &ans){

//     if(root == NULL){
//         return;
//     }
    

//     if(root->data == n){
//         ans.push_back(root->data);
//         return;
//     }

//     ans.push_back(root->data);
//     acenstor(root->left, n,ans);
//     acenstor(root->right, n,ans);

//     ans.pop_back();
//     return;

// }

bool ancestor(node* root, int n, vector<int>& path) {
    if (root == NULL)
        return false;

    path.push_back(root->data);

    if (root->data == n)
        return true;

    if (ancestor(root->left, n, path) || ancestor(root->right, n, path))
        return true;

    path.pop_back();   // backtrack
    return false;
}


int main(){

    node* root = NULL;
    // 1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 5 -1 -1
    // 1 2 4 -1 -1 3 -1 -1 5 -1 -1

    root = bulid_tree(root);

    int n;
    cin >> n;
    vector<int> ans;
    bool a = ancestor(root,n,ans);
    for(int i = 0; i < ans.size(); i++){
        cout << ans[i] << " " << endl;
    }
    cout << ans.size() << " " << endl;
}