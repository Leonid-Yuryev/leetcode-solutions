class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_set<char> jewelsSet;
        
        for (char jewel : jewels)
            jewelsSet.insert(jewel);

        int count = 0;
        for (char stone : stones)
            if (jewelsSet.contains(stone))
                ++count;

        return count;
    }
};
