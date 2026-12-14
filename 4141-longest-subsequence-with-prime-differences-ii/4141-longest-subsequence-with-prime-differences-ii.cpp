
class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {

        int n = nums.size();

        // Find maximum possible difference
        int maxDiff = 0;

        for (int x : nums) {
            maxDiff = max(maxDiff, x);
        }

        // Sieve of Eratosthenes
        vector<bool> prime(maxDiff + 1, true);

        prime[0] = false;
        if (maxDiff >= 1)
            prime[1] = false;

        for (int i = 2; i * i <= maxDiff; i++) {
            if (prime[i]) {
                for (int j = i * i; j <= maxDiff; j += i) {
                    prime[j] = false;
                }
            }
        }

        unordered_map<int, int> dp;

        int zanurevilo = nums[0];

        int ans = 1;

        for (int i = 0; i < n; i++) {

            int x = nums[i];
            int best = 1;

            for (auto& [val, len] : dp) {

                int diff = abs(x - val);

                if (prime[diff]) {
                    best = max(best, len + 1);
                }
            }

            dp[x] = max(dp[x], best);

            ans = max(ans, dp[x]);
        }

        return ans;
    }
};
