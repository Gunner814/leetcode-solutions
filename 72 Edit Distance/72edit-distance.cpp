class Solution {
public:
    int minDistance(string word1, string word2) {
        int m = word1.size();
    int n = word2.size();

    // Create a 2D table to store the minimum operations required to convert substrings
    vector<vector<int>> dp(m + 1, vector<int>(n + 1));

    // Base case: If one of the strings is empty, we need to perform the same number of operations as the length of the other string
    for (int i = 0; i <= m; i++) {
        dp[i][0] = i;
    }

    for (int j = 0; j <= n; j++) {
        dp[0][j] = j;
    }

    // Fill the table bottom-up
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (word1[i - 1] == word2[j - 1]) {
                // If the current characters match, no operation is needed
                dp[i][j] = dp[i - 1][j - 1];
            } else {
                // If the current characters don't match, we have three options: insert, delete, or replace a character
                dp[i][j] = 1 + min({dp[i][j - 1], dp[i - 1][j], dp[i - 1][j - 1]});
            }
        }
    }

    // The answer is stored in the last cell of the table
    return dp[m][n];
    }
};