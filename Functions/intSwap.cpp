#include<iostream>
using namespace std;
int main(){
    int x, y;
    int temp;
    cout << "Enter x and y: ";
    cin >> x >> y;
    cout << x << " " << y << endl;
    temp = x;
    x = y;
    y = temp;
    cout << x << " " << y;
}