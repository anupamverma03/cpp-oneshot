#include<iostream>
using namespace std;
int main(){
    int x, y;
    cout << "Enter x and y: ";
    cin >> x >> y;
    cout << x << " " << y << endl;
    x = x+y;
    y = x-y;
    x = x-y;
    cout << x << " " << y;
}