//Given an array of elements, change the odd indexed terms to the multiple of two
//and increase even indexed terms by 10.

#include<iostream>
using namespace std;
int main (){
    // a = 6, 2, 5, 9, 4
    int arr[] = {1, 4, 6, 1, 3, 1, 1 };
    int n = sizeof(arr)/4; // stores size of array
    for (int i = 0; i <= n-1; i++)
    {
        if(i%2 == 0) arr[i] = arr[i] + 10;
        else arr[i] = 2*arr[i];
        cout << arr[i] << " ";
    }
}