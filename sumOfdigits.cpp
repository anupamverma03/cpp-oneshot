#include<iostream>
using namespace std;
int main (){
    int n;
    cout << "Enter a number: ";
    cin >> n;
    int sum = 0;
    int i = 10;
    while (i<100)
    {
        sum = sum + n%i;
        n = n/i;
        if(n==0)
        break;
    }
    cout << sum;
}