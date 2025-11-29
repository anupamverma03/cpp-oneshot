#include<iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter a number: ";
    cin >> n;
    bool flag = true; //Number is prime
    for (int i = 2; i < n-1; i++)
    {
        if(n%i==0)
        flag = false;
        break;
    }
    if(n==1) cout << "Neither composite nor prime";
    else if(flag==false) cout <<"Composite";
    else cout << "Prime";
}