#include <bits/stdc++.h>
int main()
{
	using namespace std;
	int t, m;
	cin >> t;
	int n[t] = {};
	for (int i = 0; i < t; i++)
		cin >> n[i];
	for (int i = 0; i < t; i++)
	{    
		m = (n[i]+1)/2;
		cout << m << endl;
		for (int j = 0; j < m; j++)
			cout << (1 + 3 * j) << " " << (3 * n[i] - 3 * j) << endl;
	}
	return 0;
}