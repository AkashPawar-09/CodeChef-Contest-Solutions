#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string unequalShuffle(int N, string A, string B) {
        int count1 = 0 ;
        int count2 = 0 ;
        for(int i = 0 ; i < N ; i++ ){
            if (A[i] == 'a'){
                count1++ ;
            }
        }
        for(int j = 0 ; j < N ; j++) {
            if (B[j] == 'b'){
                count2++ ;
            }
        }
        if (count1 == count2) return "YES" ;
        return "NO";
    }
};



int main() {
    int T;
    cin >> T;
    vector<int> nums(T);
    for (int i = 0; i < T; i++) {
        cin >> nums[i];
        string A, B;
        cin >> A >> B;
        Solution obj;
        string ans = obj.unequalShuffle(nums[i], A, B);
        cout << ans << endl;
    }
    return 0;
}