#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int total = countUpright(grid);
        reverse(grid.begin(), grid.end());
        total += countUpright(grid);
        return total;
    }

private:
    int countUpright(vector<vector<int>> dp) {
        int m = dp.size();
        int n = dp[0].size();
        int count = 0;
        for (int i = m - 2; i >= 0; --i) {
            for (int j = 1; j < n - 1; ++j) {
                if (dp[i][j] == 1) {
                    dp[i][j] = min({dp[i + 1][j - 1], dp[i + 1][j], dp[i + 1][j + 1]}) + 1;
                    count += dp[i][j] - 1;
                }
            }
        }
        return count;
    }
};
