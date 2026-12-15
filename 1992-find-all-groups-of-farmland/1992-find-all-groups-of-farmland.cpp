
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                // Find top-left corner
                if(land[i][j] == 1) {

                    // Check whether this is the top-left corner
                    if(i > 0 && land[i-1][j] == 1)
                        continue;

                    if(j > 0 && land[i][j-1] == 1)
                        continue;

                    int r = i;
                    int c = j;

                    // Find bottom-right corner
                    while(r < m && land[r][j] == 1)
                        r++;

                    while(c < n && land[i][c] == 1)
                        c++;

                    ans.push_back({i, j, r-1, c-1});
                }
            }
        }

        return ans;
    }
};
