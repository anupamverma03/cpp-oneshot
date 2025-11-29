#include<iostream>
using namespace std;
int main (){
    // a = 6, 2, 5, 9, 4
    int arr[5];
    // arr[0] = 6; // set
    // arr[1] = 2;
    // arr[2] = 5;
    // arr[3] = 9;
    // arr[4] = 4;

    cout << "Enter array elements: " << endl;
    for (int i = 0; i < 5; i++)
    {
        cin >> arr[i];
    }
    
    // cout << arr[0] << " ";
    // cout << arr[1] << " ";
    // cout << arr[2] << " ";
    // cout << arr[3] << " ";
    // cout << arr[4] << " ";

    // printing the array

    arr[2] = 2; // updating the value

    for (int i = 0; i < 5; i++)
    {
        cout << 2*arr[i] << " ";
    }
    
}