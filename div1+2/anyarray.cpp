#include <bits/stdc++.h>

using namespace std;
#define int long long

vector<int> solve(vector<int> &p)
{
    int i, n = p.size();
    vector<int> l(n);
    for (i = 0; i < n; i++)
        l[i] = i;
    stack<pair<int, int>> s;
    for (i = 0; i < n; i++)
    {
        int ind = i;
        while (!s.empty())
        {
            if (s.top().first < p[i])
            {
                l[i] = ind;
                break;
            }
            else if (s.top().first > p[i])
                s.pop();
            else
            {
                l[i] = l[s.top().second];
                break;
            }   
        }
        if (p[i] == 0 && s.empty())
            l[i] = -1;
        s.push({p[i], i});
    }
    return l;
}
int longpos(vector<int> &a)
{
    int i, n = a.size();
    if (n == 0)
        return 0;
    vector<int> p(n);
    p[0] = a[0];
    for (i = 1; i < n; i++)
        p[i] = p[i - 1] + a[i];
    vector<int> l = solve(p);
    int ma = 0;
    for (i = 0; i < n; i++)
        ma = max(ma, i - l[i]);
    return ma;
}
int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i,n;
    T = 1;
    string s;
    cin >> T;
    while (T--)
    {
        cin >> n;
        vector<int> a(n);
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        cout<<longpos(a)<<endl;
    }
    return 0;
}