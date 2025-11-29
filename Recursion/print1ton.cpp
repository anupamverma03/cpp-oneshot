#include<iostream>
using namespace std;
void print(int m, int n){
    if(m == n +1) // base case
    return;
    
    cout << m << endl; // work
    print(m+1, n); // call in recursion
}
int main (){
    int n;
    cout << "Enter a number: ";
    cin >> n;
    print(1, n);
}