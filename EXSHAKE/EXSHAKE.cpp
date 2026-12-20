#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int exunHandshake(int n, long long m, vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int count = 0;
        long long people = 0;

        for(int i = 0; i < n; i++) {
            people = people + nums[i];

            long long sum = (people * (people - 1)) / 2;

            if(sum <= m) {
                count++;
            }
            else {
                break;
            }
        }

        return count;
    }
};
int main() {
    int T;
    cin >> T;
    while(T--) {
        int N;
        long long M;
        cin >> N >> M;
        vector<int> A(N);
        for(int i = 0; i < N; i++) {
            cin >> A[i];
        }
        Solution obj;
        cout << obj.exunHandshake(N, M, A) << endl;
    }
    return 0;
}