class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
		unordered_map<string, int> countWords;
		for (const string& word : words)
			++countWords[word];

		sort(words.begin(), words.end(), [&countWords](const string& a, const string& b) {
			if (countWords[a] != countWords[b])
				return countWords[a] > countWords[b];
			return a < b;
		});


		vector<string> result;

		int i = 0;
		while (result.size() < k && i < words.size()) {
			if (i == 0 || words[i - 1] != words[i])
				result.push_back(words[i]);

			++i;
		}

		return result;
    }
};