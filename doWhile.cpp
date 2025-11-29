#include<iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int i = 2;
    do
    {
        if(n%3==0) cout << i;
        i++;
    } while (i<n);
    
}