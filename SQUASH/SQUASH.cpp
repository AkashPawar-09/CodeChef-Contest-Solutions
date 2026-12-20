#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    string solve(int n, int k, string s) {
        int count = 1;

        for(int i = 1; i < n; i++){
            if(s[i] != s[i-1]){
                count++;
            }
        }

        if(k >= count && k <= n){
            return "YES";
        }

        return "NO";
    }
};

int main(){
    int t;
    cin >> t;

    while(t--){
        int n, k;
        cin >> n >> k;

        string s;
        cin >> s;

        Solution obj;
        cout << obj.solve(n, k, s) << endl;
    }
}