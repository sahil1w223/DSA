#include<iostream>
using namespace std;

using namespace std;
int main(){
    // char name[20];

    // cout << "Enter Your name " << endl;
    // cin >> name;
    // name[2] = '\0';
    // cout << "Your Name ";
    // cout << name;

    string s;
    cin >> s;
    string ans = "";
    for(char c:s){
        if(!ans.empty() && ans.back() == c){
            ans.pop_back();
        }
        else{
            ans.push_back(c);
        }
    }
    for(int i = 0; i < ans.size(); i++){
        cout << ans[i] << "";
    }
}