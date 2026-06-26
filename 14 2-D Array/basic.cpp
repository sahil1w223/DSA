#include<iostream>
using namespace std;

int main(){
    int arr[2][3] ={{1,2,3},{4,5,6}};
    int row;
    cin >> row;
    int colums;
    cin >> colums;
    int brr[row][colums];
    
    for(int i = 0; i < row; i++){
        for(int j = 0; j < colums; j++){
            cin >> brr[i][j];
        }
    }
    cout << endl;

    for(int i = 0; i < row; i++){
        for(int j = 0; j < colums; j++){
            cout << brr[i][j] << " ";
        }
        cout << endl;
    } 
    cout << endl;

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 3; j++){
            cout << arr[i][j] << " ";
        }
        cout << endl;
    } 
}