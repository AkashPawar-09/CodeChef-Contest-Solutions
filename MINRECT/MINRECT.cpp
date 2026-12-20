#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int rectangleCovering(int n, int m, vector<string>& grid) {
        // here n = rows , m = cols
        int upper_row = n, lower_row = 0;
        int left_col = m, right_col = 0;

        for(int i = 0; i < n; i++){
            string nums = grid[i];

            for(int j = 0; j < m; j++){
                if(nums[j] == '1'){
                    upper_row = min(upper_row, i);
                    lower_row = max(lower_row, i);

                    left_col = min(left_col, j);
                    right_col = max(right_col, j);
                }
            }
        }

        int len = lower_row - upper_row + 1;
        int bre = right_col - left_col + 1;

        return len * bre;
    }
};

int main() {
    int T;
    cin >> T;

    while(T--) {
        int N, M;
        cin >> N >> M;

        vector<string> grid(N);
        for(int i = 0; i < N; i++) {
            cin >> grid[i];
        }

        Solution obj;
        cout << obj.rectangleCovering(N, M, grid) << endl;
    }

    return 0;
}