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
        ll n, x;
        cin >> n >> x;

        vector<ll> nums(n);
        vector<char> moves(n);

        for (ll i = 0; i < n; i++) {
            cin >> nums[i];
        }

        moves[0] = '-';

        vector<ll> ne(n);
        ne[0] = nums[0];

        bool tf = true;

        for (ll i = 1; i < n; i++) {
            if (nums[i] >= ne[i - 1]) {
                moves[i] = '-';
                ne[i] = nums[i];
            }
            else if (nums[i] * x >= ne[i - 1] &&
                     nums[i] + x >= ne[i - 1]) {

                ll o = min(nums[i] * x, nums[i] + x);

                if (o == nums[i] * x) {
                    moves[i] = '*';
                    ne[i] = nums[i] * x;
                }
                else {
                    ne[i] = nums[i] + x;
                    moves[i] = '+';
                }
            }
            else if (nums[i] + x >= ne[i - 1]) {
                moves[i] = '+';
                ne[i] = nums[i] + x;
            }
            else if (nums[i] * x >= ne[i - 1]) {
                moves[i] = '*';
                ne[i] = nums[i] * x;
            }
            else {
                tf = false;
                break;
            }
        }

        if (!tf) {
            cout << -1 << '\n';
        }
        else {
            for (ll j = 0; j < n; j++) {
                cout << moves[j];
            }

            cout << '\n';
        }
    }

    return 0;
}
