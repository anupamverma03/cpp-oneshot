//Find the difference of sum of elements at odd indices and sum of elements
//at even indices.

#include<iostream>
using namespace std;
int main (){
    // a = 6, 2, 5, 9, 4
    int arr[] = {1, 4, 6, 1, 3, 1, 2 };
    int n = sizeof(arr)/4; // stores size of array
    int sum_o = 0;
    int sum_e = 0;
    for (int i = 0; i <= n-1; i++)
    {
        if(i%2 == 0)
            sum_e += arr[i];
        else
            sum_o += arr[i];
    }
    cout << abs(sum_e - sum_o);
}