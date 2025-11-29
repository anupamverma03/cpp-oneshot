#include<iostream>
using namespace std;
void print(int n){
    cout << n << endl;
    if(n == 1)
    return;
    print(n-1); // Recursion is used instead of for loop
}
int main (){
    int n;
    cout << "Enter a number: ";
    cin >> n;
    print(n);
}