```cpp
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool solve(const string& s, int pos, int tar) {
        if (pos == s.size()) return tar == 0;

        int num = 0;

        for (int i = pos; i < s.size(); i++) {
            num = num * 10 + s[i] - '0';

            if (num > tar) break;

            if (solve(s, i + 1, tar - num)) return true;
        }

        return false;
    }

    bool check(int ans, int i) {
        return solve(to_string(ans), 0, i);
    }

    int punishmentNumber(int n) {
        int total = 0;

        for (int i = 1; i <= n; i++) {
            int ans = i * i;

            if (check(ans, i)) {
                total += ans;
            }
        }

        return total;
    }
};

int main() {
    Solution sol;

    int n = 10;

    cout << sol.punishmentNumber(n) << endl;

    return 0;
}
```