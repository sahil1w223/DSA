#include<iostream>
using namespace std;

bool issorted(int arr[],int size){
    if(size == 0 || size == 1){
        return true;
    }

    if(arr[0] > arr[1]){
        return false;
    }
    else{
        bool ans = issorted(arr+1,size-1);
        return ans;
    }
}

int main(){
    int arr[6] = {1,2,3,7,5,6};
    bool ans = issorted(arr,6);
    cout << ans << endl;
}