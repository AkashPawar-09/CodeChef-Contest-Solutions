#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long alternateAdding(vector<long long>& nums, int N) {
        long long ans = 0;
        long long prev = 0;
        
        for (int i = 0; i < N; i++) {
            long long current = nums[i];
            
            if (i % 2 == 0) {
                current = -current;
            }
            
            ans = ans + abs(current - prev);
            prev = current ;
        }

        ans = ans + abs(prev);

        return ans / 2;
    }
};

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        vector<long long> nums(N);

        for (int i = 0; i < N; i++) {
            cin >> nums[i];
        }

        Solution sol;
        cout << sol.alternateAdding(nums, N) << '\n';
    }

    return 0;
}