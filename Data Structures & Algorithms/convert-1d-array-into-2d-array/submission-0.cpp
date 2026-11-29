class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {
        if (m * n != original.size()) return {};
        vector<vector<int>> mat(m, vector<int>(n));
        for (int i = 0; i < original.size(); i++) {
            mat[i / n][i % n] = original[i];
        }
        return mat;
    }
};
