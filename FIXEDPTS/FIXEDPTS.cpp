#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string fixedPoints(int n, int k) {
        if ((n-1) == k){
            return "No" ;
        }
        return "Yes";
    }
};





int main() {
    int T;
    cin >> T;
    while (T--) {
        int n, k;
        cin >> n >> k;
        Solution obj;
        string ans = obj.fixedPoints(n, k);
        cout << ans << endl;
    }
    return 0;
}