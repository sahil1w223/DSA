#include<iostream>
using namespace std;

int power(int b, int p){
    if(p == 0){
        return 1;
    }

    int ans = b*power(b,p-1);
    return ans;
}

int main(){
    int base;
    int pow;
    cin >> base >> pow;

    int ans = power(base,pow);
    cout << base << " To The power of " << pow << " is " << ans << endl;
}