#include<iostream>
using namespace std;



void reverse(string& str, int s,int e){
    if(s>e){
        return ;
    }
    swap(str[s],str[e]);
    reverse(str,s+1,e-1);
}

int main(){
    string s = "babbar";
    int e = s.size()-1;
    reverse(s,0,e);
    cout << s;
}