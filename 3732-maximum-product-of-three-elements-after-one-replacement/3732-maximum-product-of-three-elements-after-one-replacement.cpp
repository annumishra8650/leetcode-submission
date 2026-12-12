class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        const long long M = 100000;
        int n = nums.size();
        sort(nums.begin(), nums.end());

        // candidate pairs from the extremes
        vector<long long> c;
        for (int i = 0; i < min(n, 3); i++)
            for (int j = i + 1; j < min(n, 3); j++)
                c.push_back((long long)nums[i] * nums[j]);
        for (int i = max(0, n - 3); i < n; i++)
            for (int j = i + 1; j < n; j++)
                c.push_back((long long)nums[i] * nums[j]);
        for (int i = 0; i < min(n, 3); i++)
            for (int j = max(0, n - 3); j < n; j++)
                if (i < j) c.push_back((long long)nums[i] * nums[j]);

        long long hi = *max_element(c.begin(), c.end());
        long long lo = *min_element(c.begin(), c.end());
        return max(hi, -lo) * M;
    }
};