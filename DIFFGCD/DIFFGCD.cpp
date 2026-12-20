#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long differenceIsGCD(long long n) {
        long long sum = 0;
        long long i = 1;

        while(i <= n) {
            long long x = n / i;
            long long j = n / x;

            sum = sum + x * (j - i + 1);
            i = j + 1;
        }

        return sum - n;
    }
};

int main() {
    int T;
    cin >> T;

    while(T--) {
        long long N;
        cin >> N;

        Solution obj;
        cout << obj.differenceIsGCD(N) << endl;
    }

    return 0;
}