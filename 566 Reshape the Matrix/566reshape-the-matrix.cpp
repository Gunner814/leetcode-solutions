class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
    int m = mat.size();
    int n = mat[0].size();

    // Check if reshape is possible
    if (m * n != r * c) {
        return mat;
    }

    // Reshape matrix
    vector<vector<int>> reshaped(r, vector<int>(c));
    for (int i = 0; i < m * n; i++) {
        int row = i / n;
        int col = i % n;
        reshaped[(i / c)][(i % c)] = mat[row][col];
    }

    return reshaped;
    }
};