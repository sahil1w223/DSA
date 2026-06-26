#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> a;

    vector<int> v(5,1);

    for(auto i:v){
        cout << i << " ";
    }cout << endl;

    vector<int> last(v); // copying the vector
    for(auto i:last){
        cout << i << " ";
    }cout << endl;

    cout << "capacity -> " << a.capacity() << endl;
    a.push_back(1);

    cout << "capacity -> " << a.capacity() << endl;
    a.push_back(2);

    cout << "capacity -> " << a.capacity() << endl;
    a.push_back(3);

    cout << "capacity -> " << a.capacity() << endl;
    cout << "Size -> " << a.size() << endl;

    cout << "element at 2nd index " << a.at(2) << endl;
    cout << "vector is empty " << a.empty() << endl;

    cout << "front element is " << a.front() << endl;
    cout << "last element is " << a.back() << endl;

    cout << "Before pop"<< endl;
    for(auto i:a){
        cout << i << " ";
    }cout << endl;

    a.pop_back();

    cout << "After poping" << endl;
    for(auto i:a){
        cout << i << " ";
    }cout << endl;
}