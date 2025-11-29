#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
bool isValid(vector<int> &arr, int n, int c, int mid){
    int cows = 1;
    int lastStallPos = arr[0];
    for(int i = 1; i < n; i++){
        if((arr[i]-lastStallPos) >= mid){
            cows++;
            lastStallPos = arr[i];
        }
        if(cows == c){
            return true;
        }
    }
    return false;
}
int maxDistance(vector<int> &arr, int n, int c){
    int st = 1;
    sort(arr.begin(), arr.end());
    int end = arr[n-1] - arr[0];
    int mid;
    int ans;
    while(st <= end){
        mid = st + (end-st)/2;
        if(isValid(arr, n , c, mid)==1){
            ans = mid;
            st = mid+1;
        }else{
            end = mid-1;
        }
    }
    return ans;
}
int main(){
    vector<int> arr = {1, 2, 8, 4, 9};
    int n = arr.size();
    int c = 3;
    cout << maxDistance(arr, n, c);
}