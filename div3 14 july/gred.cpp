#include <bits/stdc++.h>
using namespace std;

    long long optimizeLeadScores(vector<long long>& leadScores) {
        int n = (int)leadScores.size();
        if (n <= 1) {
            return 0;
        }

        long long operations = 0;
        long long limit = leadScores[n - 1];

        for (int i = n - 2; i >= 0; i--) {
            long long value = leadScores[i];

            if (value <= limit) {
                limit = value;
                continue;
            }

            long long parts = (value + limit - 1) / limit;
            // upper(value/limit)
            operations += parts - 1;
            limit = value / parts;
        }

        return operations;
    }

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;
    vector<long long> leadScores(n);
    for (int i = 0; i < n; ++i) cin >> leadScores[i];

    cout << optimizeLeadScores(leadScores) << '\n';
    return 0;
}
