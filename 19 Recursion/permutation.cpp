#include<iostream>
#include<vector>
using namespace std;

void permutation(string a, int n,int s,vector<string>& ans){
    if(s >= n){
        ans.push_back(a);
        return ;
    }

    for(int i = s; i < n; i++){
        swap(a[s],a[i]);
        permutation(a,n,s+1,ans);
        swap(a[s],a[i]);
    }
    
}

int main(){
    string a = "abc";
    vector<string> ans;
    permutation(a,a.size(),0,ans);
    for(int i = 0; i < ans.size(); i++){
        cout << ans[i] << " ";
    }
}