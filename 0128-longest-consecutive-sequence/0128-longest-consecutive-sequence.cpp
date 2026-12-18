class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> numsSet;

        for (int& num : nums)
            numsSet.insert(num);

        int maxCount = 0;

        for (int num : numsSet) {
            if (!numsSet.contains(num - 1)) {
                int count = 1;

                for (int x = num; numsSet.contains(x + 1); ++x) 
                    ++count;

                maxCount = max(maxCount, count);
            }
        }

        return maxCount;
    }
};