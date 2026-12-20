#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long alarmAlert(long long x, long long y, long long k) {
        long long xsum = x ;
        long long ysum = y ;
        long long prevX = 0;
        long long prevY = 0;
        while(true) {
            if(xsum == ysum) {
                return xsum;
            }
            if(xsum < ysum) {
                if(prevY != 0 && xsum - prevY <= k) {
                    return xsum;
                }
                prevX = xsum;
                xsum += x;
            }
            else {
                if(prevX != 0 && ysum - prevX <= k) {
                    return ysum;
                }
                prevY = ysum;
                ysum += y;
            }
        }
    }
};

int main() {
    int T;
    cin >> T;

    while(T--) {
        long long X, Y, D;
        cin >> X >> Y >> D;

        Solution obj;
        cout << obj.alarmAlert(X, Y, D) << endl;
    }

    return 0;
}