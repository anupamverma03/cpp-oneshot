#include<iostream>
using namespace std;
void swap(int& x, int& y){
    int temp;
    temp = x;
    x = y;
    y = temp; // Using pass by reference in swap func
}
int main(){
    int x, y;
    cout << "Enter x and y: ";
    cin >> x >> y;
    cout << x << " " << y << endl;
    swap(x,y);
     cout << x << " " << y;
}