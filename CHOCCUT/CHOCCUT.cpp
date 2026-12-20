#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string chocolateCutting(int n, int m) {
        if(n % 2 == 0 || m % 2 == 0){
            return "Yes" ;
        }
        return "No";
    }
};



int main() {
    int T;
    cin >> T;
    while (T--) {
        int N, M;
        cin >> N >> M;
        Solution obj;
        cout << obj.chocolateCutting(N, M) << endl;
    }
    return 0;
}