#include <bits/stdc++.h>
using namespace std;
#define int long long

// forward declarations
template <typename T>ostream &operator<<(ostream &, const vector<T> &);
template <typename K, typename V>ostream &operator<<(ostream &, const map<K, V> &);
template <typename K, typename V>ostream &operator<<(ostream &, const unordered_map<K, V> &);
template <typename A, typename B>ostream &operator<<(ostream &, const pair<A, B> &);
template <typename T>ostream &operator<<(ostream &, const set<T> &);
template <typename T>ostream &operator<<(ostream &, const unordered_set<T> &);

// Pair
template <typename A, typename B>ostream &operator<<(ostream &os, const pair<A, B> &p){os << "<" << p.first << ", " << p.second << ">";return os;}
// Vector
template <typename T>ostream &operator<<(ostream &os, const vector<T> &v){os << "[";for (size_t i = 0; i < v.size(); i++){if (i)os << ", ";os << v[i];}os << "]";return os;}
// Map
template <typename K, typename V>ostream &operator<<(ostream &os, const map<K, V> &mp){os << "{";bool first = true;for (auto &[key, value] : mp){if (!first)os << ", ";first = false;os << key << ": " << value;}os << "}";return os;}
// Unordered_map
template <typename K, typename V>ostream &operator<<(ostream &os, const unordered_map<K, V> &mp){os << "{";bool first = true;for (auto &[key, value] : mp){if (!first)os << ", ";first = false;os << key << ": " << value;}os << "}";return os;}
// Set
template <typename T>ostream &operator<<(ostream &os, const set<T> &s){os << "{";bool first = true;for (auto &val : s){if (!first)os << ", ";first = false;os << val;}os << "}";return os;}
// Unordered Set
template <typename T>ostream &operator<<(ostream &os, const unordered_set<T> &s){os << "{";bool first = true;for (auto &val : s){if (!first)os << ", ";first = false;os << val;}os << "}";return os;}

vector<int> merge(vector<pair<int, int>>& a, vector<pair<int, int>>& b)
{
    if(a.size()==0)
    {
        vector<int> t2;
        t2.push_back(b[0].first);
        t2.push_back(b[0].second);
        int cnt=1;
       for(int i=1; i<b.size(); i++)
       {
        if(t2[cnt]<b[i].first)
        {
            cnt++;
            t2.push_back(b[i].first);
        }
        if(t2[cnt]<b[i].second)
        {
            cnt++;
            t2.push_back(b[i].second);
        }
       }
       return t2;
    }
    else if(b.size()==0)
    {
         vector<int> t1;
        t1.push_back(a[0].first);
        t1.push_back(a[0].second);
        int cnt=1;
       for(int i=1; i<a.size(); i++)
       {
        if(t1[cnt]<a[i].first)
        {
            cnt++;
            t1.push_back(a[i].first);
        }
        if(t1[cnt]<a[i].second)
        {
            cnt++;
            t1.push_back(a[i].second);
        }
       }
       return t1;
    }
    else
    {
        vector<int> t1;
        t1.push_back(a[0].first);
        t1.push_back(a[0].second);
        int cnt=1;
       for(int i=1; i<a.size(); i++)
       {
        if(t1[cnt]<a[i].first)
        {
            cnt++;
            t1.push_back(a[i].first);
        }
        if(t1[cnt]<a[i].second)
        {
            cnt++;
            t1.push_back(a[i].second);
        }
       }
       vector<int> t2;
        t2.push_back(b[0].first);
        t2.push_back(b[0].second);
        cnt=1;
       for(int i=1; i<b.size(); i++)
       {
        if(t2[cnt]<b[i].first)
        {
            cnt++;
            t2.push_back(b[i].first);
        }
        if(t2[cnt]<b[i].second)
        {
            cnt++;
            t2.push_back(b[i].second);
        }
       }


       int p1=0, p2=0;
       vector<int> res;
       while(p1!=t1.size() && p2!=t2.size())
       {
        if(p1<t1.size() && p2<t2.size())
        {
            if(t1[p1]<t2[p2])
            {res.push_back(t1[p1]);
            p1++;}
            else
            {res.push_back(t2[p2]);
            p2++;}
        }
        else if(p1==t1.size())
        {
            res.push_back(t2[p2]);
            p2++;
        }
        else
        {
             res.push_back(t1[p1]);
            p1++;
        }
       }
       vector<int> ret;
       ret.push_back(res[0]);
       for(int i=1; i<res.size()-1; i++)
       {
        if(res[i+1]-res[i]>1)
        {
            ret.push_back(res[i]);
            ret.push_back(res[i+1]);
            i++;
        }
       }

       return ret;
        
    }
}
int nc2(int n)
{
    return n*(n-1)/2;
}
int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while (T--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        vector<vector<pair<int, int>>> v(n+1);
        vector<vector<int>> vv(n);
        vector<int> l(n);
        vector<int> r(n);
        l[0]=-1;
        r[n-1]=-1;
        for(int i=1; i<n; i++)
        {
            v[abs(a[i]-a[i-1])].push_back({i-1, i});
            r[i-1]=abs(a[i]-a[i-1]);
            l[i]=abs(a[i]-a[i-1]);
        }
        // for(int i=0; i<n; i++)
        // {
        //     cout<<v[i]<<endl;
        // }
      for(int i=n-1; i>=0; i--)
      {
        vv[i]=merge(v[i], v[i+1]);
      }

      for(int i=1; i<vv.size(); i++)
      {
        cout<<v[i]<<endl;
      }
    }
    return 0;
}