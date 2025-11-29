#include<iostream>
using namespace std;
int main(){
    int x;
    cout << "Input a number: ";
    cin >> x;
    // if (x>0)
    // {
    //     cout << x;
    // }
    // else
    //     cout << -1*x;
    // efficiemt way to do same task
    if (x<=0) x= -x;
    cout << x;    
}