#include<iostream>
#include<map>
using namespace std;

int main(){
    map<int, string> a;
    a[1] = "sahil";
    a[2] = "jal";
    a[13] = "dev";

    for(auto i:a){
        cout << i.first << " " << i.second << endl;
    }cout << endl;

    a.insert({5,"bhem"});

    for(auto i:a){
        cout << i.first << " " << i.second << endl;
    }cout << endl;

    cout << "after erase" << endl;
    // a.erase(13);
    for(auto i:a){
        cout << i.first << " " << i.second << endl;
    }cout << endl;

    auto it = a.find(5);
    for(auto i = it;i!=a.end();i++){
        cout << (*i).first << endl;
    }
}