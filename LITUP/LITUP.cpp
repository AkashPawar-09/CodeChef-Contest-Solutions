#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int litUp(int n, int k, vector<int>& c) {
        int ans = INT_MAX;
        
        for(int i = 0; i < n; i++) {
            for(int j = i + 1; j < n; j++) {
                int left = min(i, j);
                int right = max(i, j);
                if(left - k <= 0 && right + k >= n - 1 && right - left <= 2 * k + 1) {
                    ans = min(ans, c[i] + c[j]);
                }
            }
        }
        
        if(ans == INT_MAX) return -1;
        return ans;
    }
};




int main() {
    int T;
    cin >> T;

    while (T--) {
        int N, K;
        cin >> N >> K;

        vector<int> C(N);

        for (int i = 0; i < N; i++) {
            cin >> C[i];
        }

        Solution obj;
        cout << obj.litUp(N, K, C) << endl;
    }

    return 0;
}