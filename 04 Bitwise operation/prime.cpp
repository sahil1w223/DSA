#include<iostream>
using namespace std;

int main(){
    int num;
    cout << "Enter a Number: ";
    cin >> num;

    for(int i = 2; i < num; i++){
        if(num % i == 0){
            cout << "Number Is Not prime.";
            break;
        }
    }
    cout << "Number Is Prime";
}