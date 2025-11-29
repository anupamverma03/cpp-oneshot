#include<iostream>
using namespace std;
int main (){
    string str;
    cout << "Enter a string:  ";
    // cin >> str; //if space is there it won't take entire string

    getline(cin, str);
    cout << str;
}