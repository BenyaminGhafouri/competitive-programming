
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> nums(n);

        for (int i = 0; i < n; i++) {
            cin >> nums[i];
        }

        sort(nums.begin(), nums.end());

        bool found = false;

        for (int i = 0; i < n; i++) {
            if (nums[i] % 3 == 0 || nums[i] % 3 == 1) {
                cout << nums[i] << '\n';
                found = true;
                break;
            }
        }

        if (!found) {
            cout << -1 << '\n';
        }
    }

    return 0;
}
