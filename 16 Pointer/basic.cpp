#include<iostream>
using namespace std;


int main(){
    int num = 5;
    int *p = &num;

    int *q = 0;
    q = &num;

    cout << "Address of num is " << q << endl;
    cout << "Value of Num is " << *q << endl;

    cout << "Address of num is " << p << endl;
    cout << "Value of Num is " << *p << endl;
    num++;
    cout << "Value of Num is " << *p << endl;

    // coping a pointer
    int *r = p;
    cout << p << "-" << r << endl;
    cout << *p << "-" << *q << endl;

    int i = 3;
    int *t = &i;
    cout << (*t)++ << endl;
    int n = 1;
    int first_num = 0;
    while(n != 0){
        first_num = n%10;
        n = n / 10;
    }
    cout << first_num;
}