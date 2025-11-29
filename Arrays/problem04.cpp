//write a code to store elements of an array in another array in reversed order

#include<iostream>
using namespace std;
int main (){
    // a = 6, 2, 5, 9, 4
    int arr[] = {1, 4, 6, 1, 3, 1, 2 };
    int n = sizeof(arr)/4; // stores size of array
    int arr2[n];
    for (int i = 0; i < n; i++)
    {
        arr2[i] = arr[(n-1)-i];
        cout << arr2[i] << " ";
    }
}