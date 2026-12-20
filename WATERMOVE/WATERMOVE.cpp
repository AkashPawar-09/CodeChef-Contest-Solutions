#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int waterMoving(int n, int k, vector<int>& nums) {
        sort(nums.begin() , nums.end());
        if (n==1) return nums[0] ;
        nums[1] = nums[0] + nums[1] ;
        return *max_element(nums.begin(), nums.end());
    }
};

int main() {
    int T;
    cin >> T;

    while(T--) {
        int N, K;
        cin >> N >> K;

        vector<int> A(N);
        for(int i = 0; i < N; i++) {
            cin >> A[i];
        }

        Solution obj;
        cout << obj.waterMoving(N, K, A) << endl;
    }

    return 0;
}