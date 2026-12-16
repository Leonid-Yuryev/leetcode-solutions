class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
		vector<vector<int>> combinations = { {} };

		for (int i = 0; i < nums.size(); ++i) {
			vector<int> current = { nums[i] };
			backtracking(combinations, nums, current, i + 1);
		}

		return combinations;
    }

private:
	void backtracking(vector<vector<int>>& combinations, vector<int>& nums, vector<int>& current, int startIndex) {
		combinations.push_back(current);

		for (int i = startIndex; i < nums.size(); ++i) {
			current.push_back(nums[i]);
			backtracking(combinations, nums, current, i + 1);
			current.pop_back();
		}
	}
};