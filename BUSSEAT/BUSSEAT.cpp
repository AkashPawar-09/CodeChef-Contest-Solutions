#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int busSeating(int n, int k) {
       int doubl = n * 2;

        if (k <= n) {
            return 0;
        }
        else {
            return (k - n) * 2;
        }
       
    }
};


int main() {
    int T;
    cin >> T;
    while (T--) {
        int n, k;
        cin >> n >> k;
        Solution obj;
        int ans = obj.busSeating(n,k);
        cout << ans << endl;
    }
    return 0;
}