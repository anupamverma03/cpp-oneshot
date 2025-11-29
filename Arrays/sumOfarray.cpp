#include<iostream>
using namespace std;
int main (){
    // a = 6, 2, 5, 9, 4
    int arr[] = {1, 4, 6, 7, 4, 10};
    int sum = 0;
    int n = sizeof(arr)/4; // stores size of array
    for (int i = 0; i <= n-1; i++)
    {
        sum = sum + arr[i];
    }
    cout << sum;
}