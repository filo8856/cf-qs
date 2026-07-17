#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t, m, n;
    string s;
    cin >> n;
    for(int g=1;g<=n;g++)
    {
        s="";
        m=0;
        for (int i = 0; i < g; i++)
        {
            s += '1';
        }
        for (int i = 0; i < g; i++)
        {
            for (int j = i; j < g; j++)
            {
                if ((j+1)%(i+1) == 0 && s[j]=='0')
                    s[j] = '1';
                else if((j+1)%(i+1) == 0 && s[j]=='1')
                    s[j] = '0';
            }
        }
        for(int i=0;i<g;i++)
        {
            if(s[i]=='1')
            m++;
        }
        cout<<g<<" "<<m<<"\n";
    }
    return 0;
}