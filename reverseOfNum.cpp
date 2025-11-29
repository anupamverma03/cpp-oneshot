#include<iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter a number: ";
    cin >> n;
    int abs_n = n; // for sum of number and its revse
    int sum = 0;
    int i = 10;
    while (i <100)
    {
        sum = sum*10;
        sum = sum + (n%i);
        if(n/i==0)
        break;
        else
        n = n/i;
    }
    cout << sum <<endl;

    cout <<"Sum of the number and its reverse is: "<< sum + abs_n;
}