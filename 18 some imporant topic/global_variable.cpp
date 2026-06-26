#include<iostream>
using namespace std;

int score = 15;

void a(){
    cout << score << endl;
}

int main(){
    a();
    int a = 5;
    int b = 4;
    int ans = (a>b) ? a:b;
    cout << score << endl;
    cout << ans << endl;
}