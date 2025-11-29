#include<iostream>
using namespace std;
int main(){
    int a;
    int b;
    int c;
    cout<< "Enter the three side lenghts: ";
    cin >> a >> b >> c;
    if(c>b and c>a)
        {
            if(c<(a+b))
                cout<< "Yes";
            else
                cout<< "No";
        }
    else
        {
            if(b>c and b>a)
            {
                if(b<(c+a))
                    cout << "Yes";
                else
                    cout << "No";
            }
            else
            {
                if(a<(b+c))
                    cout << "Yes";
                else
                    cout << "No";  
            }
            
        }
}