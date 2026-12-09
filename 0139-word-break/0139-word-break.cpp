class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        vector<bool> dp(s.size() + 1, false);
        dp[0] = true;

        for (int i = 0; i < dp.size(); ++i) {
            if (!dp[i])
                continue;

            for (string word : wordDict) {
                if (word == s.substr(i, word.size()) && i + word.size() <= dp.size())
                    dp[i + word.size()] = true;
            }
        }

        return dp.back();
    }
};