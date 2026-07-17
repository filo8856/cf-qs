#include <bits/stdc++.h>
using namespace std;
void check(long long *q, long long p[], long long e[], long long a)
{
    if (p[a] == a)
    {
        e[a] = a;
    }
    else
    {
        long temp;
        temp = e[a];
        p[a] = a;
        e[a] = a;
        (*q)++;
        check(q, p, e, temp);
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t, n, i;
    cin >> t;
    while (t--)
    {
        cin >> n;
        long long p[n + 1];
        long long e[n + 1];
        long long dup[n + 1];
        for (i = 1; i < n + 1; i++)
        {
            cin >> p[i];
            dup[i] = p[i];
            e[p[i]] = i;
        }
        long long q = 0;
        for (i = 1; i < n + 1; i++)
        {
            long long a;
            cin >> a;
            if (p[a] == a)
            {
                if(dup[a]==a)
                q++;
                cout << q << " ";
            }
            else
            {
                q++;
                long long temp;
                temp = e[a];
                e[a] = a;
                p[a] = a;
                check(&q, p, e, temp);
                cout << q << " ";
            }
        }
        cout << endl;
    }
    return 0;
}