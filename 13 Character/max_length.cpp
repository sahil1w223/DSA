#include<iostream>
using namespace std;

char max_occ(string s){
    int arr[26] = {0};
    for(int i = 0; i < s.size(); i++){
        if(s[i] >= 'a' && s[i] <= 'z'){
            int number = s[i] - 'a';
            arr[number]++;
        }
        else{
            int number = s[i] - 'A';
            arr[number]++;
        }
    }
    int maxi = -1;
    int index  =0;
    for(int i = 0; i < 26; i++){
        if(arr[i] > maxi){
            maxi = arr[i];
            index = i;
        }
    }
    char ans = 'a' + index;
    return ans;
}

int main(){
    string s;
    cin >> s;
    char max_occurence = max_occ(s);
    cout << max_occurence << endl;
}