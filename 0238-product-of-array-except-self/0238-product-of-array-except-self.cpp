class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int left = 0;
        int right = nums.size() - 1;

        int leftFactor = 1;
        int rightFactor = 1;


        vector<int> result(nums.size(), 1);
        while (left < nums.size() && right >= 0) {
            result[left] *= leftFactor;
            leftFactor *= nums[left];

            result[right] *= rightFactor;
            rightFactor *= nums[right];

            ++left;
            --right;
        }

        return result;
    }
};