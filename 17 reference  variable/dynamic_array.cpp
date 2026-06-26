#include<iostream>
using namespace std;

int sum(int* arr,int n){
    int sum  = 0;
    for(int i = 0; i < n; i++){
        sum += arr[i]; 
    }
    return sum;
}

int main(){
    char* ch = new char;
    cin >> ch;
    cout << ch;

    int* arr = new int[9];
    for(int i = 0; i < 9; i++){
        cin >> arr[i];
    }

    int total_sum = sum(arr,9);
    cout << "Total Sum " << total_sum << endl;
}