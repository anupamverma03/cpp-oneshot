#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main (){
    string str = "Apple";
    cout << str << endl;
    // reverse(str.begin(),str.end()); //reverses an string
    // cout << str;

    int n = str.length(); // stores size of array
    int i = 0;
    int j = n-1;
    char temp;
    while (i<j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
    int k = 0;
    while (k<n)
    {
        cout << str[k];
        k++;
    }
}