#include<iostream>
#include<queue>
using namespace std;

int main(){
    queue<string> a;
    a.push("sahil");
    a.push("jal");
    a.push("dev");
    cout << "Front element is " << a.front() << endl;
    a.pop();
    cout << "Front element is " << a.front() << endl;

    cout << "Size -> " << a.size() << endl;
}