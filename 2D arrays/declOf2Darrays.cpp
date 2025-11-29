#include<iostream>
using namespace std;
int main (){
    // int arr[2][3]; // decl

    // arr[0][0] = 1; //intit
    // arr[0][1] = 2;
    // arr[0][2] = 3;
    // arr[1][0] = 4;
    // arr[1][1] = 5;
    // arr[1][2] = 6;
    
    int arr[][3] = {1, 2, 3, 4, 5, 6};

    for (int i = 0; i < 2; i++) //rows
    {
        for (int j = 0; j < 3; j++) //col
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    
}