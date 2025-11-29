#include<iostream>
using namespace std;
int main(){
    int x;
    cout << "Input a number: ";
    cin >> x;
    if (x % 2==0)
    {
        cout<<"The number is Even.";
    }
    else cout << "The number is odd.";
}