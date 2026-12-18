
class Solution {
public:
    long long minimumCost(vector<int>& nums,
                          vector<int>& cost, int k) {

        int n = nums.size();

        vector<long long> p(n + 1, 0);
        vector<long long> c(n + 1, 0);

        // Prefix sums
        for (int i = 0; i < n; i++) {
            p[i + 1] = p[i] + nums[i];
            c[i + 1] = c[i] + cost[i];
        }

        long long total = c[n];

        const long long INF = LLONG_MAX / 2;

        vector<long long> dp(n + 1, INF);

        dp[0] = 0;

        // DP
        for (int i = 1; i <= n; i++) {

            for (int j = 0; j < i; j++) {

                long long current =
                    dp[j]
                    + p[i] * (c[i] - c[j])
                    + 1LL * k * (total - c[j]);

                dp[i] = min(dp[i], current);
            }
        }

        return dp[n];
    }
};
