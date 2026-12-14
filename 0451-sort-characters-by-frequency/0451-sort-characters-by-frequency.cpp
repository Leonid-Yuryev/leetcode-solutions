class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> symbols;

        for (char symbol : s)
            symbols[symbol] += 1;

        vector<pair<int, char>> frequencies;
        for (const auto& [symbol, quantity] : symbols)
            frequencies.push_back({ quantity, symbol });

        sort(frequencies.rbegin(), frequencies.rend());

        string result = "";
        for (const auto& [quantity, symbol] : frequencies)
            result += string(quantity, symbol);

        return result;
    }
};
