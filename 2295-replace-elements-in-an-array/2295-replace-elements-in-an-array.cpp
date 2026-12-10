
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> mp;

        // Store number and its index
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        // Perform operations
        for (int i = 0; i < operations.size(); i++) {

            int oldValue = operations[i][0];
            int newValue = operations[i][1];

            // Find index of old value
            int index = mp[oldValue];

            // Replace old value with new value
            nums[index] = newValue;

            // Update map
            mp.erase(oldValue);
            mp[newValue] = index;
        }

        return nums;
    }
};