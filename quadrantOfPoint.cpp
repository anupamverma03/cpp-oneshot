#include<iostream>
using namespace std;
int main(){
    int x, y;
    cout << "Enter the coordinates: ";
    cin >> x >> y;
    if(x>0)
        {
            if(y>0)
                cout << "1st Quadrant";
            else if(y<0)
                cout << "4th Quadrant";
            else
                cout << "On X axis";
        }
    else if(x<0)
        {
            if(y>0)
                cout << "3rd Quadrant";
            else if(y<0)
                cout << "2nd Quadrant";
            else
                cout << "On X axis";
        }
    else if(y!=0)
        cout << "On Y axis";
    else
        cout << "Origin";
}