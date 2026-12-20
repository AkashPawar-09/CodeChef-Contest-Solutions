#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool palindromeCheck(vector<int>& nums){
        int n = nums.size();

        for(int i = 0; i < n/2; i++){
            if(nums[i] != nums[n-i-1]){
                return false;
            }
        }

        return true;
    }


    pair<string, int> solve(int n, vector<int>& nums) {
        if(palindromeCheck(nums)){
            return {"NO", -1};
        }

        vector<int> hash(n+1, 0);

        for(int x : nums){
            hash[x]++;
        }

        for(int i = 1; i <= n; i++){
            if(hash[i] == 0){
                return {"YES", i};
            }
        }

        return {"YES", 1};
    }
};

int main(){
    int t;
    cin >> t;

    while(t--){
        int n;
        cin >> n;

        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }

        Solution obj;
        pair<string, int> ans = obj.solve(n, a);

        if(ans.first == "YES"){
            cout << "YES " << ans.second << endl;
        }
        else{
            cout << "NO" << endl;
        }
    }
}