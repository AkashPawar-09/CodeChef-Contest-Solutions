#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int threePlayerGame(int N) {
        int even = N / 2;
        return 1 + even * 3;
    }
};

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        Solution sol;
        cout << sol.threePlayerGame(N) << '\n';
    }

    return 0;
}