#include<iostream>
#include<vector>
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



void inorder(node* root, vector<node*> &ans){

    if(root == NULL){
        return ;
    }

    inorder(root->left,ans);
    ans.push_back(root);
    inorder(root->right, ans);
}

void printList(node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->right;
    }
}


int main(){
    // 10 8 21 7 27 5 4 3 -1
    // 50 30 70 20 40 60 80 -1
    node* root = NULL;

    cout << "Take Data To Create BST" << endl;
    takeinput(root);

    vector<node*> ans;
    inorder(root,ans);

    int n = ans.size();
    for(int i = 0; i < n - 1; i++){
        ans[i]->left = NULL;
        ans[i]->right = ans[i+1];
    }

    ans[n-1]->left = NULL;
    ans[n-1]->right = NULL;

    node* head = ans[0];
    printList(head);
}