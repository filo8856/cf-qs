#include <bits/stdc++.h>
int main()
{
	using namespace std;
	int t;
	int iw, ib, sb, sw;
	cin >> t;
	int m[t] = {};
	for (int i = 0; i < t; i++)
	{
		cin >> m[i];
	}
	for (int i = 0; i < t; i++)
	{
		int n = ceil((-1 + sqrt(1 + 8 * m[i])) / 2);
		if (n * (n + 1) / 2 == m[i] || (n - 2) % 4 == 0 || (n - 3) % 4 == 0)
		{
			if ((n - 2) % 4 == 0)
				n = n - 1;
			else if ((n - 3) % 4 == 0)
				n = n - 2;
			if (n % 2 == 1)
			{
				iw = (n / 2 + 1) * (n / 2 + 2) / 2;
				ib = iw - ((n / 2 + 1) / 2 + 1);
			}
			else
			{
				if (n % 4 == 0)
				{
					iw = (n / 2) * (n / 2 + 1) / 2;
					ib = (n / 2) * (n / 2 + 1) / 2 - n / 4;
				}
				else
				{
					iw = (n / 2) * (n / 2 + 1) / 2;
					ib = (n / 2) * (n / 2 + 1) / 2;
				}
			}
		}
		else
		{
			if (n % 4 == 0)
				n = n + 1;
			int g = n * (n + 1) / 2 - m[i];
			if (g % 2 == 0)
			{
				iw = (n / 2 + 1) * (n / 2 + 2) / 2 - g / 2;
				ib = iw - ((n / 2 + 1) / 2 + 1);
			}
			else
			{
				iw = (n / 2 + 1) * (n / 2 + 2) / 2 - g / 2 - 1;
				ib = iw - ((n / 2 + 1) / 2 + 1) + 1;
			}
		}
		sb = m[i] / 2 - ib;
		sw = m[i] / 2 + m[i] % 2 - iw;
		cout << iw << " " << ib << " " << sw << " " << sb << endl;
	}
}