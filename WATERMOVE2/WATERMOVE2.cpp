#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int waterMoving(int n, int k, vector<int>& nums) {
        sort(nums.rbegin() , nums.rend());
        int sum = 0 ;
        if(k>=n){
            for(int i = 0 ; i< n ;i++){
                sum = sum + nums[i] ;
            }
            return sum ;
        }
        for(int i = 0 ; i <= k ; i++){
            sum = sum + nums[i] ;
        }
        return sum ;
    }
};

int main() {
    int T;
    cin >> T;

    while(T--) {
        int N, K;
        cin >> N >> K;

        vector<int> A(N);
        for(int i = 0; i < N; i++) {
            cin >> A[i];
        }

        Solution obj;
        cout << obj.waterMoving(N, K, A) << endl;
    }

    return 0;
}