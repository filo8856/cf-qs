#include <bits/stdc++.h>
using namespace std;
//#define int long long

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t,i,j,n;
    cin >> t;
    while (t--)
    {
        unordered_map<char, int> f;
        string s;
        cin>>s;
        for(i=s.length()-1;i!=-1;i--)
        {
            f[s[i]]++;
        }
        for(i=0;i<s.length();i++)
        {
            if(f[s[i]]==1)
            {
                cout<<s.substr(i)<<endl;
                break;
            }
            else
            {
            f[s[i]]--;
            }
        }
    }
    return 0;
}