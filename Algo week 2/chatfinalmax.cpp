#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    
    vector<int> a(n);
    multiset<int> ms;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        ms.insert(a[i]);
    }

    while (m--) {
        char op;
        int i, j;
        cin >> op >> i >> j;
        for (int k = 0; k < n; k++) {
            if (a[k] >= i && a[k] <= j) {
                ms.erase(ms.find(a[k]));
                if (op == '+') {
                    a[k]++;
                } else {
                    a[k]--;
                }
                ms.insert(a[k]);
            }
        }
        cout << *ms.rbegin() << " ";
    }
    cout << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}
