#include<iostream>
using namespace std;

int main(){
    cout << "enter a Number: "; 
    int n; 
    cin >> n;
    cout << "Sum Of first " << n << " number is: ";
    int sum = 0;
    for(int i = 0; i <= n; i++){
        sum += i;
    }
    cout << sum;
}