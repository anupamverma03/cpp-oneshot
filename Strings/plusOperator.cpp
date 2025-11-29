#include<iostream>
using namespace std;
int main (){
    string str = "anupam";
    str = "He is " + str; // appends a new string to the front of teh string
    str = str + " is a good boy"; // appends/adds a new string to the  end of string
    cout << str << endl;
    cout << str.length();
}