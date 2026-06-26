#include<iostream>
#include<list>
using namespace std;

int main(){
    list<int> a;
    
    list<int> l(5,100);
    for(int i:l){
        cout << i << " ";
    }cout << endl;
    
    a.push_back(2);
    a.push_front(1);

    for(int i:a){
        cout << i << " ";
    }cout << endl;

    cout << "Before erase " << endl;
    for(int i:a){
        cout << i << " ";
    }cout << endl;

    a.erase(a.begin());

    cout << "After erase" << endl;
    for(int i:a){
        cout << i << " ";
    }cout << endl;
}