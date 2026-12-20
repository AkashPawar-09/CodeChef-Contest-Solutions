#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxEarning(vector<int>& nums) {
        int n = nums.size() ;
        int sum = 0 ;
        
        for(int i = 0 ; i< n ; i++){
            sum = sum + nums[i] ;
        }
        
        int maxSum = (nums[0] + nums[1])/2 ;
        
        for(int i = 0 ; i < n-1 ; i++){
            int summ = sum ;
            summ = summ - ((nums[i]+nums[i+1])/2) ;
            maxSum = max(maxSum,summ) ;
        }
        
        return maxSum ;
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
        cout << obj.maxEarning(a) << endl;
    }
}