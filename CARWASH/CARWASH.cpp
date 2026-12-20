
#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long solve(long long n, long long m, int k, vector<pair<long long,long long>>& v) {

        // Step 1: Sort all slow pairs by car number and station number
        sort(v.begin(), v.end());

        // Step 2: Find the Longest Non-Decreasing Subsequence of station numbers
        vector<long long> ans;

        for(int i = 0; i < k; i++){

            long long y = v[i].second;

            auto it = upper_bound(ans.begin(), ans.end(), y);

            if(it == ans.end()){
                ans.push_back(y);
            }
            else{
                *it = y;
            }
        }

        // Step 3: Calculate the normal time
        long long total = n + m - 1;

        // Step 4: Add the maximum extra time caused by slow pairs
        total += ans.size();

        return total;
    }
};

int main(){
    int t;
    cin >> t;

    while(t--){
        long long n, m;
        int k;
        cin >> n >> m >> k;

        vector<pair<long long,long long>> v(k);

        // Step 5: Take the slow car-station pairs as input
        for(int i = 0; i < k; i++){
            cin >> v[i].first >> v[i].second;
        }

        Solution obj;
        cout << obj.solve(n, m, k, v) << endl;
    }
}
