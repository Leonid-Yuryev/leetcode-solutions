class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int sum = accumulate(nums.begin(), nums.end(), 0);

        if (abs(target) > sum)
            return 0;

        vector<int> dp(sum * 2 + 1, 0);

        int offset = sum;
        dp[offset] = 1;

        for (int num : nums) {
            vector<int> oldDp = dp;
            dp.assign(sum * 2 + 1, 0);

            for (int i = 0; i < oldDp.size(); ++i) {
                if (oldDp[i] == 0)
                    continue;

                int currentSum = i - offset;

                dp[offset + currentSum + num] += oldDp[i];
                dp[offset + currentSum - num] += oldDp[i];
            }
        }

        return dp[offset + target];
    }
};