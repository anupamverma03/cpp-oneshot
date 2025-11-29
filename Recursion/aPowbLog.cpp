#include<iostream>
using namespace std;
int pow(int a, int b){
    if(b <= 0) return 1;
    else if( b == 1) return a;
    else if(b%2 == 0)
    return pow(a, b/2) * pow(a, b/2);
    else return pow(a, (b/2)+1) * pow(a, b/2);
}
int main (){
    int a, b;
    cout << "Enter a and b: ";
    cin >> a >> b;
    cout << pow(a, b);
}