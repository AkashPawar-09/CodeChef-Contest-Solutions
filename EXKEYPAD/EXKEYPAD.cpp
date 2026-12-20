#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long stickyKeypad(long long n, int d) {
        while(true) {
            long long place = 1;

            while(place <= n / 10) {
                place *= 10;
            }

            bool found = false;

            for(long long i = place; i > 0; i /= 10) {
                int curr = (n / i) % 10;

                if(curr == d) {
                    n = (n / i + 1) * i;
                    found = true;
                    break;
                }
            }

            if(!found) {
                return n;
            }
        }    
    }
};

int main() {
    int T;
    cin >> T;

    while(T--) {
        long long N;
        int D;
        cin >> N >> D;

        Solution obj;
        cout << obj.stickyKeypad(N, D) << endl;
    }

    return 0;
}