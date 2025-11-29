#include<iostream>
using namespace std;
void print(int n){
    if(n < 1) // base case
    return;
    print(n-1); // call in recursion
    cout << n << endl; // work is after call so the work happens 
                       //in reverse of calling progression
}
int main (){
    int n;
    cout << "Enter a number: ";
    cin >> n;
    print(n);
}