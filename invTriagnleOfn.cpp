#include<iostream>
using namespace std;
int main(){
    int m, n;
    cout << "Enter value of n: ";
    cin >> n;
    for (int j = 1; n >= 1; j++)
    {
        for (int i = 1; i <=n; i++)
        {
        cout << "*  ";
        }
        n = n-1;
        cout << endl;
    }
    
}