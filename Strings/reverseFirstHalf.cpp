#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main (){
    string str = "anupam";
    cout << str << endl;
    reverse(str.begin(), str.begin()+3);
    cout << str;
    // string str2 = "12345";
    // cout << stoi(str2);
}