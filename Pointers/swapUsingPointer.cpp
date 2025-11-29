#include<iostream>
using namespace std;
void swap(int* p, int* q){
    int temp;
    temp = *p;
    *p = *q;
    *q = temp;
    cout << *p << " " << *q;
}
int main(){
    int x, y;
    cout << "Enter x and y: ";
    cin >> x >> y;
    swap(x, y);
    cout << x << " " << y;
}