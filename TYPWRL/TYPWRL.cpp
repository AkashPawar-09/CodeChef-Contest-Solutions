#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int typingWorld(int n, int m, string s, string l) {
        int n1 = s.length();
        int n2 = l.length();
        int len = 1;
        int maxlen = 1;
        
        
        for(int i = 1; i < n1; i++){        // cheaks from 1 index to last element
            int curr1 = 0;                  // for current element
            int curr2 = 0;                  // for next element of current element 
            
            for(int j = 0; j < n2; j++){    // cheaks for all chars in l string 
                if(s[i] == l[j]){           // if current element matches 
                    curr1 = 1;              // make curr1 = 1 ;
                }
                if(s[i-1] == l[j]){         // if prev element is also same 
                    curr2 = 1;              // make curr2 = 1 ;
                }
            }
            if(curr1 == curr2){             // then cheak if curr1 = curr2 
                len++;                      // if same then len++
            }
            else{
                len = 1;                    // if not same then len = 1 ;
            }
            maxlen = max(maxlen, len);
        }
        return maxlen;
    }
};




int main() {
    int T;
    cin >> T;
    while(T--) {
        int N, M;
        cin >> N >> M;
        string S, L;
        cin >> S >> L;
        Solution obj;
        cout << obj.typingWorld(N, M, S, L) << endl;
    }

    return 0;
}