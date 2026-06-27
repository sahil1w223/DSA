#include<iostream>
using namespace std;

bool palindrom(string a,int s, int e){
    if(s>e){
        return true;
    }
    if(a[s] == a[e]){
        return palindrom(a,s+1,e-1);
    }
    else{
        return false;
    }
}

int main(){
    string s = "paasp";
    int e = s.size() - 1;
    bool ans = palindrom(s,0,e);
    if(ans){
        cout << "Palindrom";
    }
    else{
        cout << "Not palindrom";
    }
}