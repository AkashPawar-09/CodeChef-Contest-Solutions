#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string oneWrongStep(int n, string s) {
        for(int i = 0; i < n; i++){
            int x = 0;
            int y = 0;
            
            for(int j = 0; j < n; j++){
                char curr = s[j];
                if(j == i){
                    if(curr == 'U') curr = 'D';
                    else if(curr == 'D') curr = 'U';
                    else if(curr == 'L') curr = 'R';
                    else curr = 'L';
                }
                
                if(curr == 'U'){
                    y++;
                }
                
                else if(curr == 'D'){
                    y--;
                }
                
                else if(curr == 'L'){
                    x--;
                }
                
                else{
                    x++;
                }
            }
            
            if(x == 0 && y == 0){
                return "YES";
            }
        }

        return "NO";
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
        cout << obj.oneWrongStep(N, S) << endl;
    }

    return 0;
}