class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        vector<int> prefix = { 0 };
        for (int i = 0; i < arr.size(); ++i)
            prefix.push_back(prefix[i] + arr[i]);

        long long even = 0;
        long long odd = 0;

        for (int x : prefix) {
            if (x % 2 == 0)
                ++even;
            else
                ++odd;
        }

        long long result = even * odd;
        return result % 1000000007;
    }
};