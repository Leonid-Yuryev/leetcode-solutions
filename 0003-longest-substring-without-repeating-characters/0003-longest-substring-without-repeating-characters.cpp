// оно работает

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> sybols;
        int maxSize = 0;

        int left = 0;
        int right = 0;
        int powSybols = 0;
        while (right < s.size()) {
            if (!sybols.contains(s[right]))
                sybols[s[right]] = 0;
            ++sybols[s[right]];

            if (sybols[s[right]] > 1)
                powSybols = s[right];

            while (sybols[powSybols] > 1) {
                --sybols[s[left]];
                ++left;
            }

            maxSize = max(maxSize, right - left + 1);
            ++right;
        }
        return maxSize;
    }
};
