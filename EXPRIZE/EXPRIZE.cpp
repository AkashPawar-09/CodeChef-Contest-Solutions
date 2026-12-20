#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long prizeLadder(long long n) {
        long long low = 1, high = 2000000;
        long long ans = 0;
        while(low <= high) {
            long long mid = low + (high - low) / 2;
            long long sum = mid * (mid * mid + 5) / 6;
            if(sum <= n) {
                ans = mid;
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }
        return ans;
    }
};

int main() {
    int T;
    cin >> T;

    while(T--) {
        long long N;
        cin >> N;

        Solution obj;
        cout << obj.prizeLadder(N) << endl;
    }

    return 0;
}