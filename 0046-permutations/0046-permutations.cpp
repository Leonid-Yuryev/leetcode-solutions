class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> permutations;

        vector<int> current;
        vector<bool> used(nums.size(), false);

        backtracking(permutations, nums, current, used);

        return permutations;
    }

private:
    void backtracking(vector<vector<int>>& permutations, vector<int>& nums, vector<int>& current, vector<bool>& used) {
        if (current.size() == nums.size()) {
            permutations.push_back(current);
            return;
        }
        
        for (int i = 0; i < nums.size(); ++i) {
            if (used[i])
                continue;

            used[i] = true;
            current.push_back(nums[i]);

            backtracking(permutations, nums, current, used);

            current.pop_back();
            used[i] = false;
        }
    }
};