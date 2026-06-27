#include<iostream>
#include<vector>
using namespace std;

void solve(string a,vector<char> output, vector<vector<char>>& ans, int s){
    if(s>=a.size()){
        ans.push_back(output);
        return ;
    }

    solve(a,output,ans,s+1);
    char p = a[s];
    output.push_back(p);
    solve(a,output,ans,s+1);
}

int main(){
    string a = "abc";
    vector<char> output;
    vector<vector<char>> ans;

    solve(a,output,ans,0);

    for(int i = 0; i < ans.size(); i++){
        cout << "{ " ;
        for(int j = 0; j < ans[i].size(); j++){
            cout << ans[i][j] << " ";
        }
        cout << "} " << endl;
    }
}