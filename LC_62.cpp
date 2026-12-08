class Solution {
public:
    int uniquePaths(int m, int n) {

        // Create a 2D array with m rows and n columns
        // Initialize every cell with 1
        vector<vector<int>> dp(m, vector<int>(n, 1));

        // Start from the second row
        for (int i = 1; i < m; i++) {

            // Start from the second column
            for (int j = 1; j < n; j++) {

                // Total paths = paths from above + paths from left
                dp[i][j] = dp[i-1][j] + dp[i][j-1];
            }
        }
