#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long t, n;
    cin >> t;
    while (t--) {
        cin >> n;
        cout << (long long)floorl(sqrtl(n - 1)) << '\n';
    }

    return 0;
}