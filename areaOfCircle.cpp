#include<iostream>
using namespace std;
int main(){
    int radius;
    cout << "Enter the radius of the circle: ";
    cin >> radius;
    float pi = 3.14;
    float area = pi*radius*radius;
    cout << "Area of the circle is " << area << endl;
}
