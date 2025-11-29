#include<iostream>
using namespace std;
int main (){
    // a = 6, 2, 5, 9, 4
    int arr[][3] = {1, 4, 6, 20, 7, 56, 560, 10, 40};
    int n = sizeof(arr)/4; // stores size of array
    // int mx = arr[0];
    int mx = INT8_MIN; // INT_MIN gives the smallest possible value of a integer
    for (int i = 0; i < 3; i++)
    {
        
        for (int j = 0; j < 3; j++)
        {
        if(mx < arr[i][j])
        mx = arr[i][j];
        }
        
    }
    cout << mx;

}