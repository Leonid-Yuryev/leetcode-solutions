class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        if (s.size() < 10)
            return {};

        vector<string> sequences;

        unordered_set<string> seen;
        unordered_set<string> repeated;

        for (int i = 0; i < s.size() - 9; ++i) {
            string line = s.substr(i, 10);

            if (seen.contains(line) && !repeated.contains(line)) {
                sequences.push_back(line);
                repeated.insert(line);
            }
               
            seen.insert(line);
        }

        return sequences;
    }
};
