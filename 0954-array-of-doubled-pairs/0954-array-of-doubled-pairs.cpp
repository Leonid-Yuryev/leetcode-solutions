class Solution {
public:
    bool canReorderDoubled(vector<int>& nums) {
        if (nums.size() % 2 != 0)
            return false;

        unordered_map<int, int> countNums;
        for (int num : nums)
            ++countNums[num];

        sort(nums.begin(), nums.end());

        for (int num : nums) {
            if (countNums[num] == 0)
                continue;

            if (num > 0) {
                if (!countNums.contains(num * 2) || countNums[num * 2] == 0)
                    return false;

                --countNums[num * 2];
            }
            else if (num < 0) {
                if (!countNums.contains(num / 2) || countNums[num / 2] == 0 || num % 2 != 0)
                    return false;

                --countNums[num / 2];
            }
            else {
                if (countNums[num] % 2 != 0)
                    return false;

                --countNums[num];
            }

            --countNums[num];
        }

        return true;
    }
};