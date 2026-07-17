#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t, a, b, qx, qy, kx, ky;
    cin >> t;
    int n[t] = {};
    for (int i = 0; i < t; i++)
    {
        cin >> a >> b;
        cin >> kx >> ky;
        cin >> qx >> qy;
        int com[16][2] = {{qx - a, qy - b}, {qx + a, qy - b}, {qx + a, qy + b}, {qx - a, qy + b}, {qx - b, qy - a}, {qx + b, qy - a}, {qx + b, qy + a}, {qx - b, qy + a}, {kx - a, ky - b}, {kx + a, ky - b}, {kx + a, ky + b}, {kx - a, ky + b}, {kx - b, ky - a}, {kx + b, ky - a}, {kx + b, ky + a}, {kx - b, ky + a}};
        set<pair<int, int>> q={{qx - a, qy - b}, {qx + a, qy - b}, {qx + a, qy + b}, {qx - a, qy + b}, {qx - b, qy - a}, {qx + b, qy - a}, {qx + b, qy + a}, {qx - b, qy + a}};
        set<pair<int, int>> k={{kx - a, ky - b}, {kx + a, ky - b}, {kx + a, ky + b}, {kx - a, ky + b}, {kx - b, ky - a}, {kx + b, ky - a}, {kx + b, ky + a}, {kx - b, ky + a}};
        set<pair<int, int>> result;
        for (int i = 0; i < 16; ++i)
        {
            result.insert({com[i][0], com[i][1]});
        }
        cout << q.size()+k.size() - result.size() << endl;
    }
    return 0;
}