#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int changeOne(int n, vector<int>& nums) {
        if (n == 1 || n == 2){
            return 0 ;
        }
        sort(nums.begin() , nums.end());
        int minimum = min(nums[n-1] - nums[1], nums[n-2] - nums[0]);
        return minimum;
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
        cout << obj.changeOne(N, A) << endl;
    }

    return 0;
}