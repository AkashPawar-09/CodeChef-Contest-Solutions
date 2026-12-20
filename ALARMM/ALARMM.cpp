#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int alarmmm(int n, int k, string s) {
        int cnt = 0 ;
        
        for(int i = 0 ; i < n ; i++){
            if(s[i] == '1'){
                cnt++;
                i = i+k ;
            }
        }
        return cnt ;
    }
};

int main() {
    int T;
    cin >> T;

    while(T--) {
        int N, K;
        cin >> N >> K;

        string S;
        cin >> S;

        Solution obj;
        cout << obj.alarmmm(N, K, S) << endl;
    }

    return 0;
}