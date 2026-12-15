class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> combinations;

        sort(candidates.begin(), candidates.end());

        for (int i = 0; i < candidates.size(); ++i) {
            vector<int> current = { candidates[i] };
            backtrack(combinations, current, candidates, target - candidates[i], i);
        }

        return combinations;
    }

private:
    void backtrack(vector<vector<int>>& combinations, vector<int>& current, vector<int>& candidates, int remaining, int startIndex) {
        if (remaining < 0)
            return;

        if (remaining == 0) {
            combinations.push_back(current);
            return;
        }
            
        for (int i = startIndex; i < candidates.size(); ++i) {
            int candidat = candidates[i];
            if (remaining - candidat < 0)
                break;

            current.push_back(candidat);
            backtrack(combinations, current, candidates, remaining - candidat, i);
            current.pop_back();
        }
    }
};