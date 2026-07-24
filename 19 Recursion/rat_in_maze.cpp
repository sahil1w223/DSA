#include<iostream>
#include<vector>
using namespace std;

void solve(vector<vector<int>> nums,vector<vector<int>> visted,vector<string>& final_ans,string a,int r,int c){
    if(r == nums.size()-1 && c == nums[0].size()-1){
        final_ans.push_back(a);
        return ;
    }

    visted[0][0] = 1;

    if(r+1 < nums.size() && visted[r+1][c] == 0 &&  nums[r+1][c] == 1){
        visted[r+1][c] = 1;
        a.push_back('D');
        solve(nums,visted,final_ans,a,r+1,c);
        visted[r+1][c] = 0;
        a.pop_back();
    }

    if(c-1 >= 0 && visted[r][c-1] == 0 &&  nums[r][c-1] == 1){
        visted[r][c-1] = 1;
        a.push_back('L');
        solve(nums,visted,final_ans,a,r,c-1);
        visted[r][c-1] = 0;
        a.pop_back();
    }

    if(c+1 < nums[0].size() && visted[r][c+1] == 0 &&  nums[r][c+1] == 1){
        visted[r][c+1] = 1;
        a.push_back('R');
        solve(nums,visted,final_ans,a,r,c+1);
        visted[r][c+1] = 0;
        a.pop_back();
    }

    if(r-1 >= 0 && visted[r-1][c] == 0 &&  nums[r-1][c] == 1){
        visted[r-1][c] = 1;
        a.push_back('U');
        solve(nums,visted,final_ans,a,r-1,c);
        visted[r-1][c] = 0;
        a.pop_back();
    }
    
    visted[0][0] = 0;


}

int main(){
    vector<vector<int>> nums = {
    {1,0,0,0},
    {1,1,0,1},
    {1,1,0,0},
    {1,1,1,1}
};
    string ans = "";
    vector<vector<int>> visted = nums;
    vector<string> final_ans;
    int row = 0;
    int col = 0;
    for(int i = 0; i < nums.size(); i++){
        for(int j = 0; j < nums[0].size(); j++){
            visted[i][j] = 0;
        }
    }

    solve(nums,visted,final_ans,ans,row,col);
    for(int i = 0; i < final_ans.size(); i++){
        cout << final_ans[i] << endl;
    }
}