#include<iostream>
using namespace std;
int pow(int a, int b){
    if(b <= 1) return a;
    return a * pow(a, b-1);
}
int main (){
    int a, b;
    cout << "Enter a and b: ";
    cin >> a >> b;
    cout << pow(a, b);
}