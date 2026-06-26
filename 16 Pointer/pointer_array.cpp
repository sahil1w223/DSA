#include<iostream>
using namespace std;

int main(){
    int arr[4] = {1,3,4};
    cout << arr << endl;
    cout << &arr << endl;

    cout << *arr << endl;
    cout << *(arr + 1) << endl;
    cout << *arr + 1 << endl;

    for(int i = 0; i < 3; i++){
        cout << *(arr + i) << " ";
    }
    cout << endl;
    for(int i = 0; i < 3; i++){
        cout << i[arr] << " ";
    }cout << endl;

    
    cout << " " - '0';
}