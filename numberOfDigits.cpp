#include<iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter a number: ";
    int count = 1;
    cin >> n;
    // for (int i = 1; i <= 100000000; i=10*i)
    // {
    //     if(n/i==0){
    //         cout << count;
    //     break;
    //     }
    //     else 
    //     count = count + 1;
    // }
    int i = 10;
    while (1<100)
    {
        if(n/i==0){
            break;
        }
        else{
            n = n/i;
            count = count + 1;
        }
    }
    cout << count;
}