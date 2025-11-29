#include<iostream>
using namespace std;
int main(){
    int l;
    int b;
    cout << "Enter the length and breath of rectangle: ";
    cin >> l >> b;
    if ((l*b)>(l+b)) 
        cout << "Area is greater";
    else{
        if((l*b)<(l+b))
            cout << "Perimeter is greater";
        else
            cout << "Both are equal";
    }
}