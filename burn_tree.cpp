#include<iostream>
#include<queue>
#include<map>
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

node* nodetonode(node* root, map<node* ,node*> &parent,int target){
    if(root == NULL){
        return NULL;
    }
    
    node* temp = NULL;
    if(target == root->data){
        temp =  root;
    }
    if(root->left){
        parent[root->left] = root;
    }
    if(root->right){
        parent[root->right] = root;
    }

    nodetonode(root->left,parent,target);
    nodetonode(root->right,parent,target);

    return temp;

}

void solve(map<node*,bool> &visted, queue<node*> &q,map<node*, node*> &parent, int &ans){
    while(!q.empty()){
        int flag = 0;
        node* temp = q.front();
        q.pop();
        if(temp->left && !visted[temp->left]){
            q.push(temp->left);
            visted[temp->left] = true;
            flag = 1;
        }
        else if(temp->right && !visted[temp->right]){
            q.push(temp->right);
            visted[temp->right] = true;
            flag = 1;
        }
        else if(parent[temp] && !visted[parent[temp]]){
            q.push(parent[temp]);
            visted[parent[temp]] = true;
            flag = 1;
        }

        if(flag == 1){
            ans++;
        }
    }
    
}



int main(){ 

    node* root = NULL;
    // 1 2 4 -1 -1 5 -1 -1 3 6 -1 -1 5 -1 -1

    root = bulid_tree(root);
    
    map<node*, node*> parent;
    int target;
    cin >> target;
    
    node* temp = nodetonode(root,parent,target);
    for(auto i : parent){
        cout << i.first->data << "->" << i.second->data << endl;
    }

    map<node*,bool> visted;
    queue<node*> q;
    q.push(temp);
    visted[temp] = true; 

    int ans = 0;
    solve(visted,q,parent,ans);
    cout << ans;
}