#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int staircaseEdits(int n, vector<int>& nums) {
        unordered_map<int, int> mp;
        int maxx = 0;

        for(int i = 0; i < n; i++) {
            int x = nums[i] - i;
            mp[x]++;
            maxx = max(maxx, mp[x]);
        }

        return n - maxx;
    }
};



int main() {
    int T;
    cin >> T;
    while (T--) {
        int N;
        cin >> N;
        vector<int> A(N);
        for (int i = 0; i < N; i++) {
            cin >> A[i];
        }
        Solution obj;
        cout << obj.staircaseEdits(N, A) << endl;
    }
    return 0;
}