#include<iostream>
#include<vector>
using namespace std;

int is_prime(int n){
    vector<bool> prime(n+1,true);
    prime[0] = prime[1] = false;
    for(int i = 2; i < n; i++){
        for(int j = 2*i; j < n+1; j = j + i){
            prime[j] = false;
        }
    }
    int cnt = 0;
    for(int i = 0; i < prime.size(); i++){
        if(prime[i] == true){
            cout << i << " ";
            cnt++;
        }
    }cout << endl;
    return cnt; 
}



int main(){
    int n;
    cin >> n;
    int count = is_prime(n);
    cout << "total number of prime less than " << n << " is " << count;
}