class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
		unordered_map<int, int> firstSums;
		unordered_map<int, int> secondSums;

		for (int num1 : nums1) {
			for (int num2 : nums2)
				++firstSums[num1 + num2];
		}

		for (int num3 : nums3) {
			for (int num4 : nums4)
				++secondSums[num3 + num4];
		}

		int count = 0;
		for (auto& [key, value] : firstSums) {
			auto it = secondSums.find(-key);

			if (it != secondSums.end())
				count += value * it->second;
		}

		return count;
    }
};