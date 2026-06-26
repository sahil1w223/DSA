#include<iostream>
#include<stack>
using namespace std;

int main(){
    stack<string> a;
    a.push("Sahil");
    a.push("jal");
    a.push("dev");

    cout << "Top element is " << a.top() << endl;
    a.pop();
    cout << "After Poping" << endl;
    cout << "Top element is " << a.top() << endl;

    cout << "Size of Stack is " << a.size() << endl;
    cout << "Is Empty or Not " << a.empty() << endl;
}