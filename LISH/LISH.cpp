#include <bits/stdc++.h>
using namespace std;

int ans(int n, vector<int>& nums, int X) {
    sort(nums.begin(), nums.end());
    if(nums[n-1] >= X) return 1 ;
    int sum = 0 ;
    int count = 1 ;
    for (int i = n-1 ; i >= 0 ; i--) {
        sum = sum + nums[i] ;
        if (sum >= X) {
            return count ;
            break ;
        }
        count++ ;
        sum = sum + nums[i] ;
        if (sum >= X) {
            return count ;
            break ;
        }
        count++ ;
    }
    return -1 ;
}


int main() {
    int X;
    cin >> X;
    
    int n;
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << ans(n, nums, X) << endl;

    return 0;
}