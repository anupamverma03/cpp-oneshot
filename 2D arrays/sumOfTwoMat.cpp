#include<iostream>
using namespace std;
int main (){
    int m, n;
    cout << "Enter size of matrix: ";
    cin >> m >> n;
    int arr1[m][n];
    int arr2[m][n];
    int arrsum[m][n];

    cout << "Enter the first matrix: ";
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> arr1[i][j];
        }
    }
    cout << "Enter the second matrix: ";
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> arr2[i][j];
        }
    }

    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            arrsum[i][j] = arr1[i][j] + arr2[i][j];
            cout << arrsum[i][j] << " ";        
        }
        cout << endl;
    }
    
}