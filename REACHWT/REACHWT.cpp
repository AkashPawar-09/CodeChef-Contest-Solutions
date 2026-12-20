#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int reachWeight(int N) {
        if (N == 0) {
            return 0;
        }

        if (N == 1) {
            return 20;
        }

        if (N == 2) {
            return 30;
        }

        int Q = N / 2;
        int R = N % 2;

        int ans = Q * 30 + R * 20;
        return ans;
    }
};

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        Solution sol;
        cout << sol.reachWeight(N) << '\n';
    }

    return 0;
}