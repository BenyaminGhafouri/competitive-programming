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
        int n;
        cin >> n;

        string s;
        cin >> s;

        ll ans = 0;

        bool lTurn = false;
        bool rTurn = false;
        bool uTurn = false;
        bool dTurn = false;

        ll left = 0, right = 0;
        ll up = 0, down = 0;

        for (ll i = 0; i < n; i++) {
            if (s[i] == 'L') {
                up = 0;
                down = 0;

                uTurn = false;
                dTurn = false;

                if (rTurn && i != 0 && s[i - 1] == 'R') {
                    ans += right + left;
                }

                lTurn = true;
                left++;
            }
            else if (s[i] == 'R') {
                up = 0;
                down = 0;

                uTurn = false;
                dTurn = false;

                if (lTurn && i != 0 && s[i - 1] == 'L') {
                    ans += right + left;
                }

                rTurn = true;
                right++;
            }
            else if (s[i] == 'D') {
                right = 0;
                left = 0;

                lTurn = false;
                rTurn = false;

                if (uTurn && i != 0 && s[i - 1] == 'U') {
                    ans += up + down;
                }

                dTurn = true;
                down++;
            }
            else {
                right = 0;
                left = 0;

                lTurn = false;
                rTurn = false;

                if (dTurn && i != 0 && s[i - 1] == 'D') {
                    ans += up + down;
                }

                uTurn = true;
                up++;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}
