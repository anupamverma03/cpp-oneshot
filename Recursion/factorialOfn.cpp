#include<iostream>
using namespace std;
int fact(int n){
    if(n == 0) return 1;
    return n * fact(n-1); // Recursion is used instead of for loop
}
int main (){
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << fact(n);
}