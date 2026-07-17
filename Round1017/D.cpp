#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long t;
    cin >> t;
    while (t--)
    {
        string p,p3, s,s3;
        cin >> p >> s;
        vector <long long>p2,s2;
        char temp = p[0];
        p3.push_back(temp);
        long long c=1;
        for(int i=1;i<p.length();i++)
        {
            if(p[i]!=temp)
            {
                p2.push_back(c);
                p3.push_back(p[i]);
                c=1;
            }
            else
            c++;
            temp=p[i];
        }
        p2.push_back(c);
        temp = s[0];
        s3.push_back(temp);
        c=1;
        for(int i=1;i<s.length();i++)
        {
            if(s[i]!=temp)
            {
                s2.push_back(c);
                s3.push_back(s[i]);
                c=1;
            }
            else
            c++;
            temp=s[i];
        }
        s2.push_back(c);
        bool b=true;
        for(int i=0;i<s2.size();i++)
        {
            if((s2[i]>2*(p2[i]))|| s2[i]<p2[i])
            {
            b=false;
            break;
            }
        }
        if (b&&(s3==p3))
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}
