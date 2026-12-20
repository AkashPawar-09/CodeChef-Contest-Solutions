#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string anotherString(int n, string a, string b) {
        int count1 = 0 ;
        int count2 = 0 ;
        
        for(int i = 0 ; i < n ; i++){
            if(a[i] == '1'){
                count1++;
            }
            if(b[i] == '1'){
                count2++ ;
            }
        }
        if(count1 % 2 == count2 % 2){
            return "YES";
        }
        
        return "NO" ;
    }
};




int main() {
    int T;
    cin >> T;
    while(T--) {
        int N;
        cin >> N;
        string A, B;
        cin >> A >> B;
        Solution obj;
        cout << obj.anotherString(N, A, B) << endl;
    }

    return 0;
}