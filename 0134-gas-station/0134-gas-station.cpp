class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int size = gas.size();

        int i = 0;
        while (i < size) {
            int tank = gas[i] - cost[i];
            if (tank >= 0) {
                int j = i + 1;

                while (j % size != i) {
                    tank += gas[j % size] - cost[j % size];
                    if (tank < 0)
                        break;

                    ++j;
                }
                
                if (j % size == i)
                    return i;

                i = j + 1;
            }
            else
                ++i;
        }

        return -1;
    }
};