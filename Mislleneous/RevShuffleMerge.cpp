#include <bits/stdc++.h>
using namespace std;
#define int long long

class DSU
{
public:
    vector<int> parent;
    vector<int> size;

    DSU(int n)
    {
        parent.resize(n);
        size.resize(n, 1);
        for (int i = 0; i < n; i++)
        {
            parent[i] = i;
        }
    }

    int find(int x)
    {
        if (parent[x] != x)
        {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    void union_sets(int a, int b)
    {
        a = find(a);
        b = find(b);
        if (a != b)
        {
            if (size[a] < size[b])
                swap(a, b);
            parent[b] = a;
            size[a] += size[b];
        }
    }
};

vector<int> sieve(int n)
{
    vector<int> primes, is_prime(n + 1, 1);
    is_prime[0] = is_prime[1] = 0;
    for (int i = 2; i <= n; i++)
    {
        if (is_prime[i])
            primes.push_back(i);
        for (int p : primes)
        {
            if (i * p > n)
                break;
            is_prime[i * p] = 0;
            if (i % p == 0)
                break;
        }
    }
    return primes;
}

// forward declarations
template <typename T>
ostream &operator<<(ostream &, const vector<T> &);
template <typename K, typename V>
ostream &operator<<(ostream &, const map<K, V> &);
template <typename K, typename V>
ostream &operator<<(ostream &, const unordered_map<K, V> &);
template <typename A, typename B>
ostream &operator<<(ostream &, const pair<A, B> &);
template <typename T>
ostream &operator<<(ostream &, const set<T> &);
template <typename T>
ostream &operator<<(ostream &, const unordered_set<T> &);

// Pair
template <typename A, typename B>
ostream &operator<<(ostream &os, const pair<A, B> &p)
{
    os << "<" << p.first << ", " << p.second << ">";
    return os;
}
// Vector
template <typename T>
ostream &operator<<(ostream &os, const vector<T> &v)
{
    os << "[";
    for (size_t i = 0; i < v.size(); i++)
    {
        if (i)
            os << ", ";
        os << v[i];
    }
    os << "]";
    return os;
}
// Map
template <typename K, typename V>
ostream &operator<<(ostream &os, const map<K, V> &mp)
{
    os << "{";
    bool first = true;
    for (auto &[key, value] : mp)
    {
        if (!first)
            os << ", ";
        first = false;
        os << key << ": " << value;
    }
    os << "}";
    return os;
}
// Unordered_map
template <typename K, typename V>
ostream &operator<<(ostream &os, const unordered_map<K, V> &mp)
{
    os << "{";
    bool first = true;
    for (auto &[key, value] : mp)
    {
        if (!first)
            os << ", ";
        first = false;
        os << key << ": " << value;
    }
    os << "}";
    return os;
}
// Set
template <typename T>
ostream &operator<<(ostream &os, const set<T> &s)
{
    os << "{";
    bool first = true;
    for (auto &val : s)
    {
        if (!first)
            os << ", ";
        first = false;
        os << val;
    }
    os << "}";
    return os;
}
// Unordered Set
template <typename T>
ostream &operator<<(ostream &os, const unordered_set<T> &s)
{
    os << "{";
    bool first = true;
    for (auto &val : s)
    {
        if (!first)
            os << ", ";
        first = false;
        os << val;
    }
    os << "}";
    return os;
}

int32_t main()
{
    cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    T = 1;
    string s;
    // cin >> T;
    while (T--)
    {
        map<char, int> m, c, g;
        cin >> s;
        n = s.size();
        vector<map<char, int>> pre(n);
        map<char, vector<int>> place;
        string x, ans;
        for (i = 0; i < n; i++)
        {
            m[s[i]]++;
            pre[i] = m;
            place[s[i]].push_back(i);
        }
        // for(i=0;i<n;i++)
        // {
        //     for(j=0;j<m[s[i]]/2;j++)
        //     {
        //         x.push_back(s[i]);
        //     }
        //     m[s[i]]=0;
        // }
        // cout<<x<<endl;
        int mi = 'z' + 1;
        string temp;
        int tempi;
        vector<char> help;
        for (i = n - 1; i >= 0; i--)
        {
            if (g[s[i]] == m[s[i]] / 2)
            {
                c[s[i]]++;
                // cout<<i<<" 1"<<endl;
                continue;
            }
            else if (m[s[i]] / 2 <= (c[s[i]] - g[s[i]]))
            {
                if (s[i] < mi)
                {
                    mi = s[i];
                    tempi = i;
                }
                ans.push_back(mi);
                g[mi]++;
                vector<pair<int, int>> v;
                vector<char> prevh = help;
                if (help.size())
                {
                    if(help[0]!=s[i])
                    help={};
                }
                    int mih = 'z' + 1;
                int th = -1;
                int same = 0;
                for (j = i + 1; j < tempi; j++)
                {

                    if (s[i] != mi)
                    {
                        if (s[j] <= mih && g[s[j]] != m[s[j]] / 2)
                        {
                            mih = s[j];
                            th = j - i - 1;
                        }
                        v.push_back({mih, th});
                    }
                    if (s[j] == s[i])
                    {
                        help.push_back(mi);
                    }
                }
                bool k=false;
                int initial=v.size();
                if(prevh.size())
                if(s[i]!=prevh.front())
                {
                    for(j=0;j<prevh.size()-1;j++)
                    {
                        if (prevh[j] <= mih && g[prevh[j]] != m[prevh[j]] / 2)
                        {
                            mih = prevh[j];
                            th = initial+j;
                        }
                        v.push_back({mih, th});
                    }
                }
                if (s[i] != mi)
                {
                    for (j = v.size() - 1; j >= 0;)
                    {
                        if (v[j].first < s[i])
                        {
                            ans.push_back(v[j].first);
                            g[v[j].first]++;
                            k=true;
                        }
                        j = v[j].second - 1;
                    }
                }
                if(k && prevh.size())
                {
                    if(s[i]==prevh.front())
                    help={};
                }
                if (ans.back() != s[i])
                {
                    ans.push_back(s[i]);
                    // cout<<"hello"<<s[i]<<endl;
                    g[s[i]]++;
                }

                if (mi != s[i] && same)
                {
                    same--;
                    int idx = lower_bound(place[s[i]].begin(), place[s[i]].end(), i) - place[s[i]].begin();
                    while (idx && same)
                    {
                        for (j = s[i] + 1; j <= 'z'; j++)
                        {
                            if ((pre[i - 1][j] - pre[place[s[i]][idx - 1]][j]) > 0)
                            {
                                ans.push_back(s[i]);
                                g[s[i]]++;
                                idx--;
                                same--;
                                break;
                            }
                        }
                        if (j > 'z')
                            break;
                    }
                }
                mi = 'z' + 1;
                temp = "";
                // cout<<i<<" 2"<<endl;
                // cout<<v<<endl;
                // cout<<n-i<<endl;
                // cout<<s.substr(0,i+1)<<" "<<s.substr(i+1,s.size())<<endl;
            }
            else if (s[i] < mi)
            {
                mi = s[i];
                tempi = i;
                // cout<<i<<" 3"<<endl;
            }
            c[s[i]]++;
            temp.push_back(s[i]);
            // cout<<i<<g<<endl;
        }
        cout << ans << endl;
        // cout<<ans.size()<<endl;
        // cout<<m<<endl;
    }
    return 0;
}