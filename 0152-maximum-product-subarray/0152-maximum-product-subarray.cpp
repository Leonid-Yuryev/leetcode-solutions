class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int max_product = nums[0];

        int min_num = 1, max_num = 1;
        for (int i = 0; i < nums.size(); ++i) {
            if (0 < i && nums[i - 1] == 0) {
                min_num = 1;
                max_num = 1;
            }
                

            int old_min = min_num;
            int old_max = max_num;

            min_num = min({ nums[i], old_min * nums[i], old_max * nums[i] });
            max_num = max({ nums[i], old_min * nums[i], old_max * nums[i] });

            max_product = max(max_product, max_num);
        }

        return max_product;
    }
};