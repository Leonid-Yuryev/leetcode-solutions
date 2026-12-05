class Solution {
public:
    int search(vector<int>& nums, int target) {
        return binFind(nums, target, 0, nums.size() - 1);
    }

private:
    int binFind(vector<int>& nums, int& target, int left, int right) {
        if (right < left)
            return -1;

        int mid = (left + right) / 2;
        if (target == nums[mid])
            return mid;

        if (nums[left] <= nums[mid]) {
            if (nums[left] <= target && target < nums[mid])
                return binFind(nums, target, left, mid - 1);
            return binFind(nums, target, mid + 1, right);
        }

        if (target > nums[mid] && target <= nums[right])
            return binFind(nums, target, mid + 1, right);
        return binFind(nums, target, left, mid - 1);
    }
};