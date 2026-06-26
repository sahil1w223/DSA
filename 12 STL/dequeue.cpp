#include<iostream>
#include<deque>
using namespace std;

int main(){
    deque<int> a;
    a.push_back(2);
    a.push_front(1);

    for(int i:a){
        cout << i << " ";
    }cout << endl;

    cout << "Element at first index " << a.at(1) << endl;
    cout << "Element at front " << a.front() << endl;
    cout << "Element at last " << a.back() << endl; 

    cout << "is deque is empty " << a.empty() << endl;
    cout << "Before erase" << endl;
    for(int i:a){
        cout << i << " ";
    }cout << endl;
    a.erase(a.begin(),a.begin()+1);
    cout << "After erase" << endl;
    for(int i:a){
        cout << i << " ";
    }cout << endl;
}