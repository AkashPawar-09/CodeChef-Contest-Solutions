#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string echo(string S) {
        int n = S.size() ;
        if(n==1) {return S;}
        bool echo = true ;
        for(int i = 0 ; i < n-2 ; i++) {
            if(S[i]!=S[i+2]){
                return "No";
            }
            
        }
        
        return "Yes";
    }
};

int main() {

    string S;
    cin >> S;

    Solution obj;

    string ans = obj.echo(S);

    cout << ans << endl;

    return 0;
}