#include <iostream>
using namespace std;
void doSwap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}
int main(){
    int a, b;
    cout << "Enter two num: ";
    cin >> a >> b;
    doSwap(a, b);
    cout << a << " " << b;
}