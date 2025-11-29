#include<iostream>
using namespace std;
int main(){
    int m, n;
    cout << "Enter value of n: ";
    cin >> n;
    for (int j = 0; j < n; j++)
    {
        for (int i = 0; i <=j; i++)
        {
        if((i+j)%2==0)
        cout << 1 << " ";
        else
        cout << 0 << " ";
        }
        cout << endl;
    }
    
}