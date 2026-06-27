#include<iostream>
using namespace std;

int partition(int arr[],int s,int e){
    int pivot = arr[s];
    int count = 0;
    for(int i = s+1; i<=e; i++){
        if(pivot>=arr[i]){
            count++;
        }
    }
    int pivotindex = s + count;

    swap(arr[s],arr[pivotindex]);

    int i = s;
    int j = e;
    while(i < pivotindex && pivotindex < j){
        while(arr[i] <= arr[pivotindex]){
            i++;  
        }
        while(arr[j] >= arr[pivotindex]){
            j--;
        }
        if(i < pivotindex && pivotindex < j){
            swap(arr[i],arr[j]);
            i++;
            j--;
        }
    }
    return pivotindex;
}

void quick_sort(int arr[],int s, int e){
    if(s>=e){
        return ;
    }

    int p = partition(arr,s,e);
    quick_sort(arr,s,p-1);
    quick_sort(arr,p+1,e);
}

int main(){
    int arr[7] = {3,4,1,2,6,8,9};
    quick_sort(arr,0,6);

    for(int i = 0 ; i < 7; i++){
        cout << arr[i] << " ";
    }
}