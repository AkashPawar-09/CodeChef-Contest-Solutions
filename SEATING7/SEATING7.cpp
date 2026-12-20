#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> seating(int n, int m, int k, vector<int>& a) {
        vector<int> ans ;
        for(int j = 1; j <= n; j++) {
            if(ans.size() == k) {
                break;
            }
            bool occupied = false;
            for(int i = 0; i < m; i++) {
                if(a[i] == j) {
                    occupied = true;
                    break;
                }
            }
            if(!occupied) {
                ans.push_back(j);
            }
        }
        return ans;
    }
};




int main() {
    int T;
    cin >> T;
    while (T--) {
        int N, M, K;
        cin >> N >> M >> K;
        vector<int> A(M);
        for (int i = 0; i < M; i++) {
            cin >> A[i];
        }
        Solution obj;
        vector<int> ans = obj.seating(N, M, K, A);
        for (int x : ans) {
            cout << x << " ";
        }
        cout << endl;
    }
    return 0;
}