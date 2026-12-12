
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n == 0) {
        cout << 0;
        return 0;
    }

    if (n == 1) {
        cout << 1;
        return 0;
    }

    vector<int> num(n);

    num[0] = 0;
    num[1] = 1;

    for (int i = 2; i < n; i++) {
        num[i] = num[i - 1] + num[i - 2];
    }

    cout << num[n - 1];

    return 0;
}
