#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string reversePrefix(string s, int k) {
        string ans;

        for (int i = 0; i < s.size(); i++) {
            if (k != 0) {
                ans.insert(ans.begin(), s[i]);
                k--;
            }
            else {
                ans.push_back(s[i]);
            }
        }

        return ans;
    }
};

int main() {
    Solution sol;

    string s = "abcd";
    int k = 2;

    cout << sol.reversePrefix(s, k) << endl;

    return 0;
}