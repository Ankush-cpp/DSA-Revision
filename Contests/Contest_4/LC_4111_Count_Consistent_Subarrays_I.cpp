#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int count = 0;

        for (int i = 0; i < nums.size(); i++) {
            int bitAnd = nums[i];
            int mini = nums[i];

            for (int j = i; j < nums.size(); j++) {
                bitAnd = bitAnd & nums[j];
                mini = min(mini, nums[j]);

                if (bitAnd == mini) {
                    count++;
                }
            }
        }

        return count;
    }
};

int main() {
    Solution sol;

    vector<int> nums = {5, 3, 1, 2};

    cout << sol.countConsistent(nums) << endl;

    return 0;
}