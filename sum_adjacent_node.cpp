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


pair<int,int> max_sum(node* root){
    if(root == NULL){
        pair<int,int> ans = make_pair(0,0);
        return ans;
    }

    pair<int,int> leftsum = max_sum(root->left);
    pair<int,int> rightsum = max_sum(root->right);

    pair<int,int> ressum;

    ressum.first = root->data + leftsum.second + rightsum.second;
    ressum.second = max(leftsum.first,leftsum.second) + max(rightsum.first,rightsum.second);

    return ressum;

}


int main(){

    node* root = NULL;
    // 1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 5 -1 -1
    // 1 2 4 -1 -1 3 -1 -1 5 -1 -1
    // 1 2 4 -1 -1 -1 -3 5 -1 -1 6 -1 -1

    root = bulid_tree(root);

    int n;
    cin >> n;
    pair<int,int> ans = max_sum(root);
    cout << max(ans.first,ans.second);
    
    
}