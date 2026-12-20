#include <bits/stdc++.h>
using namespace std;

int ans(int n, vector<int>& nums) {
    int dp[100][100];
    int color[100][100];

    for (int i = 0; i < n; i++) {
        dp[i][i] = 0;
        color[i][i] = nums[i];
    }

    for (int len = 2; len <= n; len++) {
        for (int i = 0; i + len - 1 < n; i++) {
            int j = i + len - 1;
            dp[i][j] = INT_MAX;

            for (int k = i; k < j; k++) {
                int smoke = dp[i][k]
                          + dp[k + 1][j]
                          + color[i][k] * color[k + 1][j];

                dp[i][j] = min(dp[i][j], smoke);
            }

            color[i][j] = (color[i][i] + color[i + 1][j]) % 100;
        }
    }

    return dp[0][n - 1];
}

int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    cout << ans(n, nums) << endl;
    return 0;
}