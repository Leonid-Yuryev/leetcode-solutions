class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int maxLength = 0;

        unordered_map<int, int> firstIndex;
        firstIndex[0] = -1;

        int balance = 0;
        for (int i = 0; i < nums.size(); ++i) {
            balance += (nums[i] == 1) ? 1 : -1;

            if (firstIndex.contains(balance))
                maxLength = max(maxLength, i - firstIndex[balance]);
            else
                firstIndex[balance] = i;
        }

        return maxLength;
    }
};