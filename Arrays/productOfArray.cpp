#include<iostream>
using namespace std;
int main (){
    // a = 6, 2, 5, 9, 4
    int arr[] = {1, 4, 6, 1, 3, 1, 1 };
    int prod = 1;
    int n = sizeof(arr)/4; // stores size of array
    for (int i = 0; i <= n-1; i++)
    {
        prod = prod * arr[i];
    }
    cout << prod;
}