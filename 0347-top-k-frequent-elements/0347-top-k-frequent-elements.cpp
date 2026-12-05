class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> counters;
        for (int num : nums)
            ++counters[num];


        vector<vector<int>> numbers(nums.size() + 1);
        for (auto& [key, value] : counters)
            numbers[value].push_back(key);

        vector<int> result(k);
        int i = nums.size();
        while (k > 0 && i >= 0) {
            if (!numbers[i].empty()) {
                int j = 0;
                while (k > 0 && j < numbers[i].size()) {
                    result[k - 1] = numbers[i][j];
                    --k;
                    ++j;
                }
            }
            --i;
        }
        return result;
    }
};