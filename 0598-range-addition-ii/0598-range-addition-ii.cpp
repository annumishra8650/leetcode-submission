
class Solution {
public:
    int maxCount(int m, int n, vector<vector<int>>& ops) {
        int minRows = m;
        int minCols = n;

        for (auto &op : ops) {
            minRows = min(minRows, op[0]);
            minCols = min(minCols, op[1]);
        }

        return minRows * minCols;
    }
};
