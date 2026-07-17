#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t, i, j, n, k, m, h, w;
    cin >> h >> w;
    cin >> n;
    vector<int> px(h + 2);
    vector<int> py(w + 2);
    int x1, x2, y1, y2;
    for (i = 0; i < n; i++)
    {
        cin >> x1 >> y1 >> x2 >> y2;
        px[x1]++, px[x2 + 1]--;
        py[y1]++, py[y2 + 1]--;
    }
    int xc = 0, mx = 0;
    for (i = 1; i <= h + 1; i++)
    {
        xc += px[i];
        mx = max(mx, xc);
    }
    vector<int> outx;
    xc = 0;
    for (i = 1; i <= h + 1; i++)
    {
        xc += px[i];
        if (xc == mx)
            outx.push_back(i);
    }
    int yc = 0, my = 0;
    for (i = 1; i <= w + 1; i++)
    {
        yc += py[i];
        my = max(my, yc);
    }
    vector<int> outy;
    yc = 0;
    for (i = 1; i <= w + 1; i++)
    {
        yc += py[i];
        if (yc == my)
            outy.push_back(i);
    }
    cout<<outx.size()*outy.size()<<endl;
    for (i = 0; i < outx.size(); i++)
    {
        for(j=0;j<outy.size();j++)
        {
            cout<<outx[i]<<" "<<outy[j]<<endl;
        }
    }
    return 0;
}