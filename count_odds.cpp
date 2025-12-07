#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countOdds(int low, int high) {
        return ((high + 1) / 2) - (low / 2);
    }
};

int main() {
    Solution sol;
    cout << sol.countOdds(3, 7) << endl;   // Output: 3
    cout << sol.countOdds(8, 10) << endl;  // Output: 1
    cout << sol.countOdds(4, 4) << endl;   // Output: 0
    return 0;
}
