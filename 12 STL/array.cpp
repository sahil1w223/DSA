#include<iostream>
#include<array>

using namespace std;

int main(){
    array<int, 4> a = {1,2,3,4};
    for(int i = 0; i < a.size(); i++){
        cout << a[i] << " ";
    }
    cout << endl;
    cout << "The element at index 2 is " << a.at(2) << endl;
    cout << "Is array Empty " << a.empty() << endl;

    cout << "first element is " << a.front() << endl;
    cout << "Last element is " << a.back() << endl;
}