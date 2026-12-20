#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    long long collapsee(int n, vector<int>& nums) {
        long long ans = 1LL * nums[n - 1] - nums[n - 2];
        for(int i = 0; i < n - 2; i++) {
            ans = ans + abs(1LL * nums[i]);
        }
        return ans;
    }
};



int main() {
    int T;
    cin >> T;
    while(T--) {
        int N;
        cin >> N;
        vector<int> A(N);
        for(int i = 0; i < N; i++) {
            cin >> A[i];
        }
        Solution obj;
        cout << obj.collapsee(N, A) << endl;
    }

    return 0;
}