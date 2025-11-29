#include <iostream>
#include<vector>
using namespace std;
bool isValid(vector<int> arr, int n, int m, int mid){ // checks if the value is valid answer
    for(int i = 0; i < n; i++){
        if(arr[i] > mid){// check an edge case
            return false;
        }
    }

    int unit = 0;
    int painter = 1;
    for(int i = 0; i < n; i++){ // checks if this results in valid partition or not
        if(unit + arr[i] <= mid){
            unit += arr[i];
        }else{
            painter++;
            unit = arr[i];
        }
    }
    return painter > m ? false : true;
}
int minTime(vector<int> arr, int n, int m){// find min time from a possible range of solutions
    int sum = 0;
    for(int i = 0; i < n; i++){// sum of array
        sum += arr[i];
    }
    int st = 0;
    int currVal;
    for(int i = 0; i < n; i++){// max value of arr to initialize binary search
        if(arr[i]>st){
            currVal = arr[i];
            st = max(currVal, st);
        }
    }
    int end = sum;
    int mid;
    int ans = 0;
    while(st<=end){// binary search
        mid = st + (end - st)/2;
        if(isValid(arr, n, m, mid) == 1){ // search left
            ans = mid;
            end = mid-1;
        }else{// search in right of mid val;
            st = mid+1;
        }
    }
    return ans;
}
int main(){
    vector<int> arr = {40, 30, 40, 20};
    int m = 2;
    int n = arr.size();
    cout << minTime(arr, n, m);
}