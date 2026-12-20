#include<bits/stdc++.h>
using namespace std ;

class Solution {
public:
    int equalizer(int n, vector<int>& nums) {
        int count = 0;
        for(int i = 0; i < n - 1; i++)
            if(nums[i] == nums[i + 1]) count++;

        int ans = 0, pref = 0;

        for(int i = 0; i < n - 1; i++) {
            int same = (nums[i] == nums[i + 1]);

            ans = max(ans, pref + (nums[i] + 1 == nums[i + 1]) - same);
            pref = max(pref, (nums[i] == nums[i + 1] + 1) - same);
        }

        return count + max(ans, pref);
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
        cout << obj.equalizer(N, A) << endl;
    }

    return 0;
}