#include<iostream>
using namespace std;
int main (){
    int n;
    cout << "Enter the number: ";
    cin >> n;
    int i = n-1;
    while (i>=1)
    {
        if(n%i==0){
            cout << i << endl;
            break;
        }
        i--;
    }
    
}