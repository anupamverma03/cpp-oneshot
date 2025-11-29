#include<iostream>
using namespace std;
int fact(int x){
    int val = 1;
    for (int k = 1; k <= x; k++)
    {
        val = val*k;
    }
    return val;
}
int valncr(int i, int j){
    int ncr;
    ncr = fact(i)/(fact(j)*fact(i-j));
    return ncr;
}
int main (){
    int n;
    cout << "Enter a number: ";
    cin >> n;
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= n-i; j++)
        {
            cout << "  ";
        }
        for (int j = 0; j <= i; j++)
        {
            cout << valncr(i, j) << "   ";
        }
        cout << endl;
    }

}