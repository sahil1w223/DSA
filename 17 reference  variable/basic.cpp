#include<iostream>
using namespace std;

int& update1(int j){
    int q  =j;
    q = q + q;
    int& ans = q;
    return ans;
}

void update(int& j){
    j = j + 1;
}

int main(){

    /*
    int i = 5;
    // creating ref variable  
    int& j = i;
    cout << i << endl;
    i++;
    cout << j << endl;
    j++;
    cout << j << endl;
    */

    int n = 5;
    cout << "Before " << n << endl;
    update(n);
    cout << "After " << n << endl;

    cout << "Before " << n << endl;
    update1(n);
    cout << "After " << n << endl;
}