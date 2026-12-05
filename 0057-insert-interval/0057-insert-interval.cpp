class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> newIntervals;

        bool inserted = false;

        int i = 0;
        while (i < intervals.size()) {
            vector<int> interval = intervals[i];

            if (!inserted && newInterval[1] < interval[0]) {
                newIntervals.push_back(newInterval);
                inserted = true;
            }

            if (!inserted && isIntersection(interval, newInterval)) {
                interval = mergingIntervals(interval, newInterval);

                int j = i;
                while (j < intervals.size() && isIntersection(interval, intervals[j])) {
                    interval = mergingIntervals(interval, intervals[j]);
                    ++j;
                }

                newInterval = interval;
                inserted = true;
                i = j - 1;
            }

            newIntervals.push_back(interval);
            ++i;
        }

        if (!inserted)
            newIntervals.push_back(newInterval);

        return newIntervals;
    }

private:
    vector<int> mergingIntervals(vector<int>& interval1, vector<int>& interval2) {
        return {
            min(interval1[0], interval2[0]),
            max(interval1[1], interval2[1])
        };
    }

    bool isIntersection(vector<int>& interval1, vector<int>& interval2) {
        return !(interval1[1] < interval2[0] || interval2[1] < interval1[0]);
    }
};