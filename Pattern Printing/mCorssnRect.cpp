#include<iostream>
using namespace std;
int main(){
    int m, n;
    cout << "Enter m and n: ";
    cin >> m >> n;
    for (int j = 0; j < n; j++)
    {
        for (int i = 0; i < m; i++)
        {
        cout << "*  ";
        }
        cout << endl;
    }
    
}