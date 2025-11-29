#include<iostream>
using namespace std;
int main(){
    int a, b;
    char op;
    cin >> a >> op >> b;
    // if(op == '+') cout<< a+b;
    // else if(op == '-') cout << a-b;
    // else if(op == '*') cout << a*b;
    // else if(op == '/') cout << a/b;
    // else cout << "Enter a valid operator";
    
    // Using Switch statement
    switch (op)
    {
    case '+':
        cout << a+b;
        break;
    case '-':
        cout << a-b;
        break;
    case '*':
        cout << a*b;
        break;
    case '/':
        cout << a/b;
        break;    
    default: cout << "Enter a valid operator";
        break;
    }
}