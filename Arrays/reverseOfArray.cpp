//write a progra, to print an array in reverse without using any extra array

#include<iostream>
using namespace std;
int main (){
    // a = 6, 2, 5, 9, 4
    int arr[] = {1, 4, 6, 1, 3, 1, 2, 1 };
    int n = sizeof(arr)/4; // stores size of array
    int i = 0;
    int j = n-1;
    int temp;
    while (i<j)
    {
        temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
    int k = 0;
    while (k<n)
    {
        cout << arr[k] << " ";
        k++;
    }
    
    
}