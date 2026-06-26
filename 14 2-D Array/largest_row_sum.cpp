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

    int max1 = -1;
    int index1 = 0;
    for(int i = 0; i < row; i++){
        if(max1 < final_ans[i]){
            max1 = final_ans[i];
            index1 = i;
        }
    }cout << endl;
    cout << "Maximum sum at row No. " << index1 << " And it is " << max1 << endl;

    int max2 = -1;
    int index2 = 0;
    for(int i = 0; i < colums; i++){
        if(max2 < final_ans1[i]){
            max2 = final_ans1[i];
            index2 = i;
        }
    }cout << endl;
    cout << "Maximum sum at row No. " << index2 << " And it is " << max2 << endl;

}