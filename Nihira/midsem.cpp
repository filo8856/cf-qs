#include <bits/stdc++.h>
using namespace std;
#define int long long

vector<vector<string>> ans;
bool deleted(string a, string b)
{
    int n = a.size();
    string temp = a;
    temp.pop_back();
    if (temp == b)
    {
        return true;
    }
    int i;
    for (i = 0; i < n; i++)
    {
        if (a[i] != b[i])
        {
            break;
        }
    }
    for (int j = i + 1; j < n; j++)
    {
        if (a[j] != b[j - 1])
            return false;
    }
    return true;
}

bool changed(string a, string b)
{
    int n = a.size();
    int c = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] != b[i])
            c++;
    }
    if (c == 1)
        return true;
    else
        return false;
}
string help(string a, string b)
{
    string rev = a;
    reverse(rev.begin(), rev.end());
    if (a.size() - 1 == b.size()) // delete
    {
        if (deleted(a, b))
            return "-delete-> " + b;
        else
            return "";
    }
    else if (rev == b) // reverse
    {
        return "-reverse-> " + b;
    }
    else if (changed(a, b) && a.size() == b.size()) // change
    {
        return "-change-> " + b;
    }
    else
        return "";
}

void final(string a, vector<pair<string, bool>> v, string target, vector<string> t, int n)
{
    string temp = help(a, target);
    if (temp != "")
    {
        t.push_back(temp);
        ans.push_back(t);
    }
    else
    {
        for (int i = 1; i < n - 1; i++)
        {
            if (v[i].second == true)
            {
                if (help(a, v[i].first) != "")
                {
                    vector<pair<string, bool>> x = v;
                    x[i].second = false;
                    t.push_back(help(a, v[i].first));
                    final(v[i].first, x, target, t, n);
                }
            }
        }
    }
}

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    string s;
    cin >> n;
    vector<string> a(n);
    for (i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    string start = a[0];
    string target = a[n - 1];
    vector<pair<string, bool>> v(n);
    for (i = 0; i < n; i++)
    {
        v[i].second = true;
        v[i].first = a[i];
    }
    v[0].second = false;
    v[n - 1].second = false;

    for (int i = 1; i < n - 1; i++)
    {
        vector<string> t;
        t.push_back(start);

        vector<pair<string, bool>> x = v;

        x[i].second = false;
        if (help(start, a[i]) != "")
        {
            t.push_back(help(start, a[i]));
            final(a[i], x, target, t, n);
        }
    }
    int mi = INT_MAX;
    for (int i = 0; i < ans.size(); i++)
    {
        mi = min(mi, (long long)ans[i].size());
    }
    for (int i = 0; i < ans.size(); i++)
    {
        if (ans[i].size() == mi)
        {
            for (int j = 0; j < ans[i].size(); j++)
            {
                cout << ans[i][j] << " ";
            }
            cout << "\n";
        }
    }
    cout << "min= " << mi - 1 << endl;
    return 0;
}