#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long redBlueElements(int n, vector<int>& nums) {
        sort(nums.begin(), nums.end());

        long long sum = 0;

        for(int i = 0; i < n; i++) {
            sum += nums[i];
        }

        long long ans = 0;
        long long SR = 0;

        for(int i = 0; i < n - 1; i++) {

            SR += nums[i];

            long long SB = sum - SR;

            long long CR = i + 1;
            long long CB = n - CR;

            long long temp = SR * CB + SB * CR;

            ans = max(ans, temp);
        }

        return ans;
    }
};



int main() {

    int T;
    cin >> T;

    while (T--) {

        int n;
        cin >> n;

        vector<int> nums(n);

        for (int i = 0; i < n; i++) {
            cin >> nums[i];
        }

        Solution obj;

        long long ans = obj.redBlueElements(n, nums);

        cout << ans << endl;
    }

    return 0;
}