class Solution {
public:
    vector<vector<int>> spiralMatrixIII(int rows, int cols, int rStart, int cStart) {
        int r = rStart, c = cStart, len = 1, dir = 0;
        vector<vector<int>> ans{{r, c}}, dirs = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};
        while (ans.size() < rows * cols) {
            for (int turn = 0; turn < 2; turn++) {
                auto d = dirs[dir++ % 4];
                for (int step = 0; step < len; step++) {
                    r += d[0];
                    c += d[1];
                    if (r >= 0 && r < rows && c >= 0 && c < cols) {
                        ans.push_back({r, c});
                    }
                }
                if (ans.size() == rows * cols) {
                    return ans;
                }
            }
            len++;
        }
        return ans;
    }
};
