#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int exunQuiz(int n, int s) {
        int extra = (4 - s % 4) % 4;
        int div = (s+extra) / 4 ;
        int ans = div+extra ;
        if(ans > n){
            return -1 ;
        }
        else{
            return ans;
        }
    }
};

int main() {
    int T;
    cin >> T;

    while(T--) {
        int N, S;
        cin >> N >> S;

        Solution obj;
        cout << obj.exunQuiz(N, S) << endl;
    }

    return 0;
}