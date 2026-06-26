#include<iostream>
using namespace std;

int sum(int arr[],int size){
    if(size == 0){
        return 0;
    }
    if(size == 1){
        return arr[0];
    }
    int total_sum = arr[0] + sum(arr+1,size-1); 
    return total_sum;
}

int main(){
    int arr[6] = {1,2,3,4,5,6};
    cout << sum(arr,6) << endl;
}