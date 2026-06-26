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

    vector<int> final_ans;
    int sum1 = 0;

    for(int i = 0; i < row; i++){
        for(int j = 0; j < colums; j++){
            sum1 = sum1 + brr[i][j];
        }
        final_ans.push_back(sum1);
        sum1 = 0;
    }

    vector<int> final_ans1;
    int sum2 = 0;

    for(int i = 0; i < row; i++){
        for(int j = 0; j < colums; j++){
            sum2 = sum2 + brr[j][i];
        }
        final_ans1.push_back(sum2);
        sum2 = 0;
    }


    cout << "Printing row sum-> " << endl;

    for(int i = 0; i < row; i++){
        cout << final_ans[i] << " ";
    }cout << endl;

    cout << "Printing columns sum->" << endl;
    for(int i = 0; i < colums; i++){
        cout << final_ans1[i] << " ";
    }cout << endl;
}