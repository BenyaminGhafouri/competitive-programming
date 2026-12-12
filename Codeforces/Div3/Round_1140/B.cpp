// In The Name Of God
// BENYA_min ;)
// Let's Start!

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;

        vector<pair<ll, ll>> nums(n);

        for (ll i = 0; i < n; i++) {
            cin >> nums[i].first;
            nums[i].second = i;
        }

        sort(nums.rbegin(), nums.rend());

        ll total = 0;

        for (ll i = 0; i < n; i++) {
            if (i == 0) {
                total += nums[i].second;
            } else {
                total += abs(nums[i].second - nums[i - 1].second);
            }
        }

        cout << total << '\n';
    }

    return 0;
}
