#include <bits/stdc++.h>
using namespace std;
bool isPrime(long long n)
{
    if (n <= 1)
        return false;
    if (n <= 3)
        return true;
    if (n % 2 == 0 || n % 3 == 0)
        return false;
    const unsigned long long limit = static_cast<unsigned long long>(sqrtl(n));
    for (unsigned long long i = 5; i <= limit; i += 6)
    {
        if (n % i == 0 || n % (i + 2) == 0)
            return false;
    }

    return true;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t, x, k;
    cin >> t;
    while (t--)
    {
        cin >> x >> k;
        if ((x == 1 && (k == 19 || k == 23 || k == 2)))
        {
            cout << "YES" << endl;
            continue;
        }
        if (k != 1)
        {
            cout << "NO" << endl;
        }
        else
        {
            if (isPrime(x))
                cout << "YES" << endl;
            else
                cout << "NO" << endl;
        }
    }
    return 0;
}