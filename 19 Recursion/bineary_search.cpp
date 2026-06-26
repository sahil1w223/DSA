#include<iostream>
using namespace std;

void print(int arr[],int s,int e){
    for(int i = s; i <= e; i++){
        cout << arr[i] << " ";
    }cout << endl;
}

bool bineary_search(int arr[],int size, int key,int s, int e){
    print(arr,s,e);
    if(s>e){
        return false;
    }
    int m = (s+e)/2;
    if(arr[m] == key){
        return true;
    }
    else if(arr[m] > key){
        bineary_search(arr,size,key,s,m-1);
    }
    else{
        bineary_search(arr,size,key,m+1,e);
    }
}

int main(){
    int arr[6] = {2,4,6,10,14,18};
    cout << bineary_search(arr,6,222,0,5);
}