class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int top = 0, bot = matrix.size() - 1;
        int left = 0, right = matrix[0].size() - 1;
        vector<int> res;
        while (top <= bot && left <= right) {
            for (int i = left; i <= right; i++) {
                res.push_back(matrix[top][i]);
            }
            top++;
            for (int j = top; j <= bot; j++) {
                res.push_back(matrix[j][right]);
            }
            right--;
            if (top <= bot) {
                for (int k = right; k >= left; k--) {
                    res.push_back(matrix[bot][k]);
                }
                bot--;
            }
            if (left <= right) {
                for (int m = bot; m >= top; m--) {
                    res.push_back(matrix[m][left]);
                }
                left++;
            }
        }
        return res;
    }
};
