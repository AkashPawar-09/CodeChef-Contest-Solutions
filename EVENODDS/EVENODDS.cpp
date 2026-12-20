#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int evenTheOdds(int n, vector<int>& nums) {
        int allmax = 0;

        for(int i = 0; i < n; i++){
            int count = 0;

            for(int j = i; j < n; j++){
                if(nums[j] % 2 != 0){
                    count++;
                }

                if(count % 2 == 0){
                    allmax = max(allmax, j - i + 1);
                }
            }
        }

        return allmax;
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
        cout << obj.evenTheOdds(N, A) << endl;
    }

    return 0;
}