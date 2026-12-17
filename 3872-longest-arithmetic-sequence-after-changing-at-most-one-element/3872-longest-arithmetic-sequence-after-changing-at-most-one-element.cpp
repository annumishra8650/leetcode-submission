
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        // Your solution code here
    
        int n = nums.size();

        vector<int> left(n, 2), right(n, 2);

        // Longest arithmetic subarray ending at i
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] ==
                nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;
            }
        }

        // Longest arithmetic subarray starting at i
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 1] - nums[i] ==
                nums[i + 2] - nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = min(n, 3);

        // Try replacing every element
        for (int i = 0; i < n; i++) {

            // Use the left arithmetic sequence
            if (i >= 2) {
                int d = nums[i - 1] - nums[i - 2];

                ans = max(ans, left[i - 1] + 1);

                // Include the right neighbour
                if (i + 1 < n &&
                    nums[i + 1] - nums[i - 1] == 2 * d) {
                    ans = max(ans, left[i - 1] + 2);
                }

                // Join both arithmetic sequences
                if (i + 2 < n &&
                    nums[i + 1] - nums[i - 1] == 2 * d &&
                    nums[i + 2] - nums[i + 1] == d) {
                    ans = max(ans,
                        left[i - 1] + 1 + right[i + 1]);
                }
            }

            // Use the right arithmetic sequence
            if (i + 2 < n) {
                int d = nums[i + 2] - nums[i + 1];

                ans = max(ans, right[i + 1] + 1);

                // Include the left neighbour
                if (i >= 1 &&
                    nums[i + 1] - nums[i - 1] == 2 * d) {
                    ans = max(ans, right[i + 1] + 2);
                }
            }
        }

        return min(ans, n);
    }
};
