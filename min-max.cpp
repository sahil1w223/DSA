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


int min(node* root){
    node* temp = root;
    while(temp->left != NULL){
        temp = temp->left;
    }
    return temp->data;
}

int max(node* root){
    node* temp = root;
    while(temp->right != NULL){
        temp = temp->right;
    }
    return temp->data;
}

int main(){
    // 10 8 21 7 27 5 4 3 -1
    node* root = NULL;

    cout << "Take Data To Create BST" << endl;
    takeinput(root);

    traverse_bst(root);
    cout << endl;
    cout << "Minimum element is : " << min(root) << endl;
    cout << "Maximum element is : " << max(root) << endl;
}