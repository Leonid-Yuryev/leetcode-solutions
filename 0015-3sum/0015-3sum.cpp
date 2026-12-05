class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> threeSums;
        for (int i = 0; i < nums.size() - 2; ++i) {
            if (i > 0 && nums[i] == nums[i - 1])
                continue;

            int left = i + 1;
            int right = nums.size() - 1;
            while (left < right) {
                int sum = nums[i] + nums[left] + nums[right];

                if (sum < 0)
                    ++left;
                else if (sum > 0)
                    --right;
                else {
                    threeSums.push_back({
                        nums[i],
                        nums[left],
                        nums[right]
                        });

                    int leftValue = nums[left];
                    int rightValue = nums[right];

                    ++left;
                    --right;

                    while (left < right && nums[left] == leftValue)
                        ++left;

                    while (left < right && nums[right] == rightValue)
                        --right;
                }
            }
        }

        return threeSums;
    }
};