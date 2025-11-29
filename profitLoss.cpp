#include<iostream>
using namespace std;
int main (){
    int cp;
    int sp;
    cout << "Enter CP and SP: ";
    cin >> cp >> sp;
    if(cp<=sp)
        cout << "Profit of " << sp-cp;
    else
        cout << "Loss of " << cp-sp;
}