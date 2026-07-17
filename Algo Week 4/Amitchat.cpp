#include <iostream>
using namespace std;

long long compute(long long x, long long y, long long k) {
    while (k > 0) {
        long long prev_x = x;
        long long s;
        if (x % y == 0) {
            s = y;
        } else {
            s = y - (x % y);
        }
        if (s > k) {
            x += k;
            k = 0;
        } else {
            x += s;
            k -= s;
            // Compute maximum exponent m
            long long m = 0;
            long long temp = x;
            while (temp % y == 0) {
                temp /= y;
                m++;
            }
            x = temp;
            // Check for cycle
            if (x == prev_x) {
                long long batches = k / s;
                k -= batches * s;
            }
        }
    }
    return x;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        long long x, y, k;
        cin >> x >> y >> k;
        cout << compute(x, y, k) << '\n';
    }
    return 0;
}