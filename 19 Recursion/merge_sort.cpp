#include<iostream>
using namespace std;

void merge(int arr[],int s,int e){
    int m = (s+e)/2;
    int len1 = m - s + 1;
    int len2 = e-m;

    int* arr1 = new int[len1];
    int* arr2 = new int[len2];

    int minindex = s; 
    for(int i = 0; i < len1; i++){
        arr1[i] = arr[minindex++];
    }

    minindex = m+1;
    for(int i = 0; i < len2; i++){
        arr2[i] = arr[minindex++];
    }

    int i = 0;
    int j = 0;
    int mainindex = s;
    while(i < len1 && j < len2){
        if(arr1[i] > arr2[j]){
            arr[mainindex] = arr2[j];
            j++;
            mainindex++;
        }
        else{
            arr[mainindex] = arr1[i];
            i++;
            mainindex++;
        }
    }
    while(i  < len1){
        arr[mainindex] = arr1[i];
        i++;
        mainindex++;
    }
    while(j < len2){
        arr[mainindex] = arr2[j];
        j++;
        mainindex++;
    }

    delete []arr1;
    delete []arr2;
}

void merge_sort(int arr[], int size,int s,int e){
    if(s >= e){
        return ;
    }
    int m = (s+e)/2;
    merge_sort(arr,size,s,m);
    merge_sort(arr,size,m+1,e);

    merge(arr,s,e);
}

int main(){
    int arr[6] = {4,2,5,2,1,5}; 

    merge_sort(arr,5,0,5);

    for(int i = 0; i <= 5; i++){
        cout << arr[i] << " ";
    }

}