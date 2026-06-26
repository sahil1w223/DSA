#include<iostream>
using namespace std;

void get_reverse(char name[],int size){
    int j = size - 1;
    for(int i = 0; i < size/2; i++){
        swap(name[i],name[size - i - 1]);
    }
}

int get_length(char name[]){
    int sum = 0;
    for(int i = 0; name[i] != '\0'; i++){
        sum = sum + 1;
    }
    return sum;
}

int main(){
    char name[20];
    cout << "Enter some thing ";
    cin >> name;

    cout << "Length is " ;
    int count = get_length(name);

    get_reverse(name,count);
    cout << count << endl;

    for(int i = 0; i < count; i++){
        cout << name[i];
    }
}