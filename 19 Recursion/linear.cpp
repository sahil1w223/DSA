#include<iostream>
using namespace std;

bool linear_search(int arr[], int size,int target){
    if(size == 0){
        return false;
    }

    if(arr[0] == target){
        return true;
    }

    else{
        linear_search(arr+1,size-1,target);
    }
}

int main(){
    int arr[6] = {1,2,3,4,5,6};
    bool ans = linear_search(arr,6,7);
    if(ans){
        cout << "Found";
    }
    else{
        cout << "Not Found";
    }
}