#include<iostream>
using namespace std;

int main(){
    int row;
    cin >> row;
    int colums;
    cin >> colums;
    int element;
    cin >> element;
    int brr[row][colums];
    
    for(int i = 0; i < row; i++){
        for(int j = 0; j < colums; j++){
            cin >> brr[i][j];
        }
    }

    bool ans = false;
    
    for(int i = 0; i < row; i++){
        for(int j = 0; j < colums; j++){
            if(brr[i][j] == element){
                ans = true;
            }
        }
    }
    if(ans){
        cout << "Present";
    }
    else{
        cout << "Not Present";
    }
}