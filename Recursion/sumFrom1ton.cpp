#include<iostream>
using namespace std;
void print(int n, int& sum){
    if(n == 0){
    cout << sum;
    return;
    }
    sum = sum + n;
    print(n-1, sum); // Recursion is used instead of for loop
}
int main (){
    int n;
    int val = 0;
    int sum = val;
    cout << "Enter a number: ";
    cin >> n;
    print(n, val);
}