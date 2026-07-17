#include <bits/stdc++.h>

using namespace std;

using ll = long long;

struct Seg_Res {
    int l, r, delta;
};

struct Solver {
    vector<int> arr;

    Seg_Res find_best(int n) {
        Seg_Res best = {1, 1, 0};
        for (int left = 0; left < n; ++left) {
            int cur_delta = 0;
            for (int right = left + 1; right < n; ++right) {
                if (arr[right] > arr[left]) {
                    cur_delta += 1;
                } else if (arr[right] < arr[left]) {
                    cur_delta -= 1;
                }

                if (cur_delta < best.delta) {
                    best.delta = cur_delta;
                    best.l = left + 1;
                    best.r = right + 1;
                }
            }
        }
        return best;
    }

    void solve() {
        int n;
        cin >> n;
        arr.resize(n);
        for (int i = 0; i < n; ++i) {
            cin >> arr[i];
        }
        Seg_Res res = find_best(n);
        cout << res.l << " " << res.r << "\n";
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        Solver s;
        s.solve();
    }

    return 0;
}