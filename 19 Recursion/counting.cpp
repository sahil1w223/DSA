#include<iostream>
using namespace std;

int count(int n){
    if(n >= 0){
        cout << n << " ";
        count(n-1);
    } 
}

int main(){
    int n;
    cin >> n;
    count(n);
}