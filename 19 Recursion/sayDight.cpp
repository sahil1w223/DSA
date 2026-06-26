#include<iostream>
#include<vector>
using namespace std;

void saydight(int n, string arr[]){
    vector<string> ans;
    while(n != 0){
        int p = n % 10;
        ans.push_back(arr[p]);
        n = n / 10;
    }
    
    for(int i = ans.size() - 1; i >= 0; i--){
        cout << ans[i]; 
    }
    
}


int main(){
    int n;
    //cin >> n;
    string arr[10] = {"Zero ", "One ", "Two ", "Three ", "Four ", "Five ", "Six ", "Seven ", "Eigth ", "Nine "};
    //saydight(n,arr);

}