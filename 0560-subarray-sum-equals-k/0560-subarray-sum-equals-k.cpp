class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> prefixSums;
        prefixSums[0] = 1;
        int lastPrefix = 0;


        int count = 0;
        for (int num : nums) {
            int currentPrefix = lastPrefix + num;

            if (prefixSums.contains(currentPrefix - k))
                count += prefixSums[currentPrefix - k];

            ++prefixSums[currentPrefix];
            lastPrefix = currentPrefix;
        }

        return count;
    }
};