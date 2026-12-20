#include <bits/stdc++.h>
using namespace std;

int ans(int n, vector<int>& nums, int X) {
    int index = -2 ;
    int count = 0 ;
    for(int i = 0 ; i < n ; i++){
        if (nums[i] == X) {
            count++ ;
        }
        if(count == 2 ){
            return i ;
            break ;
        }
    }
    if(count == 0 ) return -1 ;
    if(count == 1 ) return -2 ;
    return -1 ;
}


int main() {
    int n;
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int X;
    cin >> X;

    cout << ans(n, nums, X) << endl;

    return 0;
}