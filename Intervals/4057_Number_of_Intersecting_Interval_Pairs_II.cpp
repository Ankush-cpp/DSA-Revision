#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long countIntersectingIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();

        vector<int> starts, ends;

        for (auto &interval : intervals) {
            starts.push_back(interval[0]);
            ends.push_back(interval[1]);
        }

        sort(starts.begin(), starts.end());
        sort(ends.begin(), ends.end());

        long long ans = 1LL * n * (n - 1) / 2;

        int i = 0;

        for (int start : starts) {
            while (i < n && ends[i] < start) {
                i++;
            }

            ans -= i;
        }

        return ans;
    }
};

int main() {
    Solution sol;

    vector<vector<int>> intervals = {
        {1, 2}, {2, 3}, {3, 4}
    };

    cout << sol.countIntersectingIntervals(intervals);

    return 0;
}