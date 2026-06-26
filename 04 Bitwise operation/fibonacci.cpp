#include<iostream>
using namespace std;

int main(){
    int first_term = 0;
    int second_term = 1;

    int n;
    cout << "enter Number of Terms: ";
    cin >> n;

    cout << first_term << " " << second_term << " ";
    for(int i = 1; i < n; i++){
        int sum = first_term + second_term;
        cout << sum << " ";

        first_term = second_term;
        second_term = sum;

    }
    
}