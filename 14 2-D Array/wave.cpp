#include<iostream>
#include<vector>
using namespace std;


int main(){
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

    for(int i = 0; i < row; i++){
        for(int j = 0; j < colums; j++){
            cout << brr[i][j] << " ";
        }cout << endl;
    }

    cout << endl;

    for(int i = 0; i < colums; i++){
        if(i %  2 == 0){
            for(int j = 0; j < row; j++){
                cout << brr[j][i] << " ";
            }
        }
        else{
            for(int j = row - 1; j >= 0; j--){
                cout << brr[j][i] << " ";
            }
        }
    }
}