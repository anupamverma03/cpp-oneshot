#include<iostream>
using namespace std;
int main(){
    int n;
    int a = 0;
    cout << "Enter value of n: ";
    cin >> n;
    for (int i = 1; i <=n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
           a = a + 1;
           cout << a << " ";
        }
        cout << endl;
        
    }
    
}