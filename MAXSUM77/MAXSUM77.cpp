#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumSum(vector<int>& nums, int N, int K) {
        int window = N - K;

        int sum = 0;
        for (int i = 0; i < window; i++) {
            sum = sum + nums[i];
        }

        int maxsum = sum;

        int st = 0;

        for (int j = window; j < N; j++) {
            sum = sum + nums[j] - nums[st];
            maxsum = max(maxsum, sum);
            st++;
        }

        return maxsum;
    }
};

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N, K;
        cin >> N >> K;

        vector<int> nums(N);

        for (int i = 0; i < N; i++) {
            cin >> nums[i];
        }

        Solution sol;
        cout << sol.maximumSum(nums, N, K) << '\n';
    }

    return 0;
}