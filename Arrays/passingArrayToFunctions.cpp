#include<iostream>
using namespace std;
void rev(int arr[]){
     for (int i = 4; i >= 0; i--)
    {
        cout << arr[i] << " ";
    }
}
int main (){
    // a = 6, 2, 5, 9, 4
    int arr[5] = {1, 4, 6, 7, 4}; // array passes by reference

    rev(arr);

}