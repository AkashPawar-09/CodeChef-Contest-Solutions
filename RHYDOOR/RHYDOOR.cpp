#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int rhythmicDoor(int n, string s) {
        if(n<=2){
            return 0 ;
        }
        int cnt = 0 ;
        
        for(int i = 0 ; i < n-2 ; i++){
            if(s[i] == s[i+1] && s[i+1] == s[i+2] && s[i] == s[i+2]){
                cnt++;
                i = i+2 ;
            }
        }
        
        return cnt ;
    }
};

int main() {
    int T;
    cin >> T;

    while(T--) {
        int N;
        cin >> N;

        string S;
        cin >> S;

        Solution obj;
        cout << obj.rhythmicDoor(N, S) << endl;
    }

    return 0;
}