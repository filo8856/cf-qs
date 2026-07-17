#include <bits/stdc++.h>
using namespace std;
struct Point
{
    int x, y;
    Point(int x, int y) : x(x), y(y) {}
};
bool operator==(const Point &a, const Point &b)
{
    return a.x == b.x && a.y == b.y;
}
long long go(vector<vector<char>> *a, int i, int j, int n, vector<Point> *p)
{
    (*a)[i][j] = '*';
    long long dep = 1;

    if (j - 1 >= 0 && (*a)[i][j - 1] == '0')
    {
        (*p).erase(remove((*p).begin(), (*p).end(), Point(i, j - 1)), (*p).end());
        dep += go(a, i, j - 1, n, p);
    }
    if (j + 1 < n && (*a)[i][j + 1] == '0')
    {
        (*p).erase(remove((*p).begin(), (*p).end(), Point(i, j - 1)), (*p).end());
        dep += go(a, i, j + 1, n, p);
    }
    if (i - 1 >= 0 && (*a)[i - 1][j] == '0')
    {
        (*p).erase(remove((*p).begin(), (*p).end(), Point(i, j - 1)), (*p).end());
        dep += go(a, i - 1, j, n, p);
    }
    if (i + 1 < n && (*a)[i + 1][j] == '0')
    {
        (*p).erase(remove((*p).begin(), (*p).end(), Point(i, j - 1)), (*p).end());
        dep += go(a, i + 1, j, n, p);
    }

    return dep;
}
int main()
{
#define int long long
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n;
    string s;
    cin >> t;
    while (t--)
    {
        cin >> n;
        cin >> s;
        vector<vector<char>> a(n, vector<char>(n));
        vector<Point> p = {};
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < n; j++)
            {
                if (j == i)
                {
                    if (s[i] == '0')
                    {
                        a[i][j] = '1';
                    }
                    else
                    {
                        a[i][j] = '0';
                        p.push_back(Point(i, j));
                    }
                }
                else
                {
                    if (s[i] == '0')
                    {
                        p.push_back(Point(i, j));
                    }
                    a[i][j] = s[j];
                }
            }
        }
        int maxt = 0;
        for (auto it = p.begin(); it != p.end();)
        {
            i = it->x, j = it->y;
            if (a[i][j] == '0')
            {
                maxt = max(maxt, go(&a, i, j, n, &p));
            }
            ++it;
        }
        cout << maxt << endl;
    }
    return 0;
}