#include<iostream>
using namespace std;

bool is_prime(int n){
    if(n <= 1){
        return false;
    }
    
    for(int i = 2; i < n; i++){
        if(n%i == 0){
            return false;
        }
    }
    return true;
}



int main(){
    int n;
    cin >> n;
    int count = 0;

    for(int i = 0; i < n; i++){
        bool prime = is_prime(i);
        if(prime){
            count++;
            cout << i << " ";
        }
    }cout << endl;

    cout << "total number of prime less than " << n << " is " << count;
}