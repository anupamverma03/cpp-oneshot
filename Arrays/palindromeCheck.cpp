//write a program to check weather an array is palindrome or not

#include<iostream>
using namespace std;
int main (){
    // a = 6, 2, 5, 9, 4
    int arr[] = {1, 2, 1, 6, 5, 1, 2, 1 };
    int n = sizeof(arr)/4; // stores size of array
    bool flag = 1;

    for (int i = 0; i < n; i++)
    {
        if(arr[i] != arr[n-1-i])
        flag = 0;
    }
    if(flag == 1) cout << "Given array is palindrome";
    else cout << "Given array is not a palindrome";

}