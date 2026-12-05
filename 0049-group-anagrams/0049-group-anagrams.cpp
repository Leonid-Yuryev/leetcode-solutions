class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<string> lines = strs;
        for (string& str : lines)
            sort(str.begin(), str.end());

        vector<size_t> indices(lines.size());
        iota(indices.begin(), indices.end(), 0);
        sort(indices.begin(), indices.end(), [&lines](size_t i, size_t j) { return lines[i] < lines[j]; });

        vector<string> sorted_lines(lines.size());
        vector<string> sorted_strs(strs.size());
        for (size_t i = 0; i < indices.size(); ++i) {
            sorted_lines[i] = move(lines[indices[i]]);
            sorted_strs[i] = move(strs[indices[i]]);
        }

        lines = std::move(sorted_lines);
        strs = std::move(sorted_strs);

        vector<vector<string>> result;
        vector<string> tmp;
        int start = 0;
        int iter = 0;
        while (iter < strs.size()) {
            if (start == iter && start != 0) {
                result.push_back(tmp);
                tmp.clear();
            }

            if (lines[start] == lines[iter])
                tmp.push_back(strs[iter]);
            else {
                start = iter;
                --iter;
            }
                
            ++iter;
        }
        result.push_back(tmp);

        return result;
    }
};