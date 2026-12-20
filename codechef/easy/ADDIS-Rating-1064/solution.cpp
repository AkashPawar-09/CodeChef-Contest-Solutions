#include <bits/stdc++.h>

using namespace std;



class Solution {

public:

    int additiveDissonance(int N, vector<int>& nums) {

        int X = maxFrequency(nums);

        return (X + 1) / 2 ;

    }

    

    int maxFrequency(vector<int>& vec) {

        unordered_map<int, int> mp;

        int maxFreq = 0;

        for (int num : vec) {

            mp[num]++;

            maxFreq = max(maxFreq, mp[num]);

        }

        return maxFreq;

    }

};









int main() {

    int T;

    cin >> T;

    while (T--) {

        int N;

        cin >> N;

        vector<int> nums(N);

        for (int i = 0; i < N; i++) {

            cin >> nums[i];

        }

        Solution obj;

        int ans = obj.additiveDissonance(N, nums);

        cout << ans << endl;

    }

    return 0;

}