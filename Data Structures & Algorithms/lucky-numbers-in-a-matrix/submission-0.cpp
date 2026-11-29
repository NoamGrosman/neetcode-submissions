class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        for (const auto& row : matrix) {
            int c = min_element(row.begin(), row.end()) - row.begin();
            bool lucky = true;
            for (const auto& other : matrix) {
                if (other[c] > row[c]) {
                    lucky = false;
                    break;
                }
            }
            if (lucky) return {row[c]};
        }
        return {};
    }
};
