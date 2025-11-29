#include<iostream>
using namespace std;
int main (){
    // a = 6, 2, 5, 9, 4
    int arr[5] = {1, 4, 6, 7, 4}; // declaration with initialization, arr[] will also work
    for (int i = 4; i >= 0; i--) // reversing an array
    {
        cout << arr[i] << " ";
    }
    
}