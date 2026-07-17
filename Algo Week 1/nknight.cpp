#include <iostream>
#include <cmath>
using namespace std;
int result(int a, int b, int ka, int kb, int qa, int qb)
{
    int rs;
    if (((a == 0) && 2 * b == abs(qb - kb)) || ((b == 0) && 2 * a == abs(ka - qa)))
        rs = 1;
    else if ((abs(ka - qa) == a + b) && abs(kb - qb) == a + b)
        rs = 2;
    else
        rs = 0;
    return rs;
}

int main()
{
    int a;
    cin >> a;
    int k[a][6] = {};
    int f[a] = {};
    for (int i = 0; i < a; i++)
    {
        for (int j = 0; j < 6; j++)
        {
            cin >> k[i][j];
        }
        f[i] = result(k[i][0], k[i][1], k[i][2], k[i][3], k[i][4], k[i][5]);
    }
    for (int i = 0; i < a; i++)
        cout << f[i] << "\n";
}