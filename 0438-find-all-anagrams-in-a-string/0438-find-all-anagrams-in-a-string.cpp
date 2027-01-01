
class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> result;

        if (s.size() < p.size())
            return result;

        unordered_map<char, int> countSymbols;
        for (char symbol : p)
            ++countSymbols[symbol];

        unordered_map<char, int> countAnagram;

        for (int i = 0; i < s.size(); ++i) {
            ++countAnagram[s[i]];

            if (i >= p.size()) {
                char symbol = s[i - p.size()];

                --countAnagram[symbol];

                if (countAnagram[symbol] == 0)
                    countAnagram.erase(symbol);
            }

            if (i >= p.size() - 1 && countAnagram == countSymbols) {
                result.push_back(i - p.size() + 1);
            }
        }

        return result;
    }
};