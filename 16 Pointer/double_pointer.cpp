#include<iostream>
using namespace std;

void update(int** p){
    **p = **p + 1;
}

int main(){
    int  num = 5;
    int*  ptr = &num;
    int** ptr2 = &ptr;
    cout << num << "-" << *ptr << "-" << **ptr2 << endl;
    // ptr address
    cout << &num << "-"  << ptr << "-" << *ptr2 << endl; 

    
}