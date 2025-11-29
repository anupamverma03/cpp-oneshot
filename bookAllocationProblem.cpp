#include <iostream>
#include <vector>
using namespace std;
bool isValid(vector<int> &arr, int n, int m, int maxNum){// calculates if a mid is valid ans or not
    int students = 1;
    int pages = 0;
    for(int i = 0; i < n; i++){
        if(arr[i] > maxNum){
            return false;
        }
    }
    for(int i = 0; i < n; i++){ //allocation acc to rules
        if(pages + arr[i] <= maxNum){
            pages += arr[i];
        }else{
            students++;
            pages = arr[i];
        }
    }
    return students > m ? false : true; //ternary returning 0 or 1
}
int allocatedBooks(vector<int> &arr, int n, int m){ // function for calculating min num
    int st = 0;
    int sum = 0;
    if(m>n){
        return -1;
    }
    for(int i = 0; i < n; i++){ // for calculating the sum of arr
        sum += arr[i];
    }
    int end = sum;
    int mid;
    int ans = -1; // var for storing latest value of possible ans
    while(st <= end){ // loop traversing the sol range and applying binary search
        mid = st + (end-st)/2;
        if(isValid(arr, n, m, mid) == 1){
            ans = mid;
            end = mid - 1;
        }else{
            st = mid + 1;
        }
    }
    return ans;
}
int main (){
    vector<int> arr = {2, 1, 3, 4};
    int m = 2;
    int n = 4;
    cout << allocatedBooks(arr, n, m);
}