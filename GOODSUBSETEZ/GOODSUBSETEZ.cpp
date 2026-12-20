#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int goodSubset(vector<int>& nums, int N) {
        int count[31] = {0};

        for (int i = 0; i < N; i++) {
            int x = nums[i];
            int bit = 0;

            while (x > 1) {
                x = x / 2;
                bit++;
            }

            count[bit]++;
        }

        int ans = 1;

        for (int i = 0; i < 31; i++) {
            ans = max(ans, count[i]);
        }

        return ans;
    }
};

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        vector<int> nums(N);

        for (int i = 0; i < N; i++) {
            cin >> nums[i];
        }

        Solution sol;
        cout << sol.goodSubset(nums, N) << '\n';
    }

    return 0;
}