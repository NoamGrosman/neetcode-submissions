class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        int top = 0, bot = n - 1;
        int left = 0, right = n - 1;
        int count = 1;
        vector<vector<int>> mat(n, vector<int>(n, 0));
        while (left <= right) {
            for (int i = left; i <= right; i++) {
                mat[top][i] = count++;
            }
            top++;
            for (int j = top; j <= bot; j++) {
                mat[j][right] = count++;
            }
            right--;
            for (int k = right; k >= left; k--) {
                mat[bot][k] = count++;
            }
            bot--;
            for (int m = bot; m >= top; m--) {
                mat[m][left] = count++;
            }
            left++;
        }
        return mat;
    }
};