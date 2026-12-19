class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        if (s.size() < 10)
            return {};

        int state[1 << 20] = {};

        auto getCode = [](char c) {
            switch (c) {
                case 'A': return 0;
                case 'C': return 1;
                case 'G': return 2;
                default:  return 3;
            }
        };

        vector<string> result;

        int code = 0;

        for (int i = 0; i < 10; ++i)
            code = (code << 2) | getCode(s[i]);

        state[code] = 1;

        for (int i = 10; i < s.size(); ++i) {
            code = ((code << 2) & ((1 << 20) - 1)) | getCode(s[i]);

            if (state[code] == 1) {
                result.push_back(s.substr(i - 9, 10));
                state[code] = 2;
            }
            else if (state[code] == 0) {
                state[code] = 1;
            }
        }

        return result;
    }
};