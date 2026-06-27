#include<iostream>
#include<vector>
using namespace std;


void sub_sequence(vector<int>& nums,vector<int> o,vector<vector<int>>& ans,int index){
    if(index >= nums.size()){
        ans.push_back(o);
        return ;
    }
    
    sub_sequence(nums,o,ans,index + 1);

    int ele = nums[index];
    o.push_back(ele);
    sub_sequence(nums,o,ans,index + 1);
}

int main(){
    vector<int> nums = {1,2,3};
    vector<vector<int>> ans;
    vector<int> output;

    sub_sequence(nums,output,ans,0);

    for(int i = 0; i < ans.size(); i++){
        int sum = 0;
        cout << "{ ";
        for(int j = 0; j < ans[i].size(); j++){
            sum = sum + ans[i][j];
            cout << ans[i][j] << " ";
        }
        cout << "} " << sum << endl;
    }
}