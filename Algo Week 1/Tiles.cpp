#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int t;
    int n, k;
    cin >> t;
    string c = {};
    for (int i = 0; i < t; i++)
    {
        cin >> n >> k;
        cin >> c;
        int g = n - k + 1;
        int temp = count(c.begin(), c.begin() + k, 'W');
        int min = temp;
        for (int j = 1; j < g; j++)
        {
            if (c[j - 1] == 'W')
                temp--;
            if (c[k + j - 1] == 'W')
                temp++;
            if (min > temp)
                min = temp;
        }
        cout << min << "\n";
    }
    return 0;
}