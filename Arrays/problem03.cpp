//find the 2nd largest number from an array

#include<iostream>
using namespace std;
int main (){
    // a = 6, 2, 5, 9, 4
    int arr[] = {1, 4, 6, 20, 7, 56, 4, 10};
    int n = sizeof(arr)/4; // stores size of array
    // int mx = arr[0];
    int mx = INT8_MIN; // INT_MIN gives the smallest possible value of a integer
    int smax = INT8_MIN;
    for (int i = 0; i < n-1; i++)
    {
        if(mx < arr[i])
        mx = arr[i];
    }
    for (int i = 0; i < n-1; i++)
    {
    if(mx != arr[i]){
    if(smax < arr[i])

        smax = arr[i];
    }
    }
    cout << smax;

}