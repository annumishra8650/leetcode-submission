class Solution {
public:
    int digitsum(int n) {
        int sum = 0;

        while(n>0) {
            sum += n%10;
            n /= 10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        unordered_map<int,long long> mp;
        long long ans = 0;

        for(int j=d;j<nums.size();j++) {
            int i = j-d;
            mp[digitsum(nums[i])]++;
            int sum = digitsum(nums[j]);

            ans += mp[sum];
        }
        return ans;
        
    }
};