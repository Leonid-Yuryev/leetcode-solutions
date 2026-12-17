class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
		vector<vector<int>> subsets;

		sort(nums.begin(), nums.end());

		vector<int> current = {};
		backtraking(subsets, nums, current, 0);

		return subsets;
    }

	void backtraking(vector<vector<int>>& subsets, vector<int>& nums, vector<int>& current, int lastIndex) {
		subsets.push_back(current);

		for (int i = lastIndex; i < nums.size(); ++i) {
			if (0 < i && nums[i - 1] == nums[i] && i != lastIndex)
				continue;

			current.push_back(nums[i]);
			backtraking(subsets, nums, current, i + 1);
			current.pop_back();
		}
	}
};