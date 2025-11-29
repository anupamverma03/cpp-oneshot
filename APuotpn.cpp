#include<iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter n: ";
    cin >> n;
    int d = 2;
    for (int i = 1; i <=n; i++)
    {
        cout << 1 + (i - 1)*d << endl;
    }
    
}