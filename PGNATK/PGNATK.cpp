#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int pigeonAttack(int n, int k) {
        if(n<k) return n ;
        int count = 0;
        int work = 0;
        while(work < n) {
            count++;
            if(count % k != 0) {
                work++;
            }
        }
        return count;
    }
};

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N, K;
        cin >> N >> K;

        Solution obj;
        cout << obj.pigeonAttack(N, K) << endl;
    }

    return 0;
}