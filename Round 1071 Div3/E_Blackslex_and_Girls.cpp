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
template <typename T>
ostream &operator<<(ostream &, const multiset<T> &);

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
// Multiset
template <typename T>
ostream &operator<<(ostream &os, const multiset<T> &ms)
{
    os << "{";
    bool first = true;
    for (auto &val : ms)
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
    cin >> T;
    while (T--)
    {
        int x, y;
        cin >> n >> x >> y;
        cin >> s;
        int suma = 0, sumb = 0, sump = 0;
        int c0 = -1;
        int ind = -1;
        int pind = 1e9;
        vector<int> p(n), a(n), b(n);
        for (i = 0; i < n; i++)
        {
            cin >> p[i];
            sump += p[i];
            if (s[i] == '0')
                c0 = i;
            else
            {
                if (p[i] < pind)
                {
                    pind = p[i];
                    ind = i;
                }
            }
        }
        if (sump > (x + y))
        {
            cout << "no" << endl;
            continue;
        }
        for (i = 0; i < n; i++)
        {
            if (s[i] - '0')
            {
                b[i] = p[i];
                sumb += b[i];
            }
            else
            {
                a[i] = p[i] / 2 + 1;
                suma += a[i];
                b[i] = p[i] / 2;
                sumb += b[i];
            }
        }
        if (ind != -1)
        {
            sumb -= b[ind];
            b[ind] = 1e9 + 100;
            sumb += b[ind];
        }
        // a[i] +b[i]>=p[i]
        // s[i] satisfied

        // sum a=x
        if (suma > x)
        {
            cout << "nO" << endl;
            continue;
        }
        // cout << a << endl;
        // cout << b << endl;
        if (suma != x)
        {
            for (i = 0; i < n; i++)
            {
                if (s[i] == '0')
                {
                    int temp = a[i];
                    a[i] += min(p[i] - a[i], x - suma);
                    suma += min(p[i] - temp, x - suma);
                }
            }
            for(i=0;i<n;i++)
            {
                if(s[i]=='1')
                {
                    a[i]=min((p[i]-1)/2,x-suma);
                    suma+=a[i];
                }
            }
            for(i=0;i<n;i++)
            {
                if(s[i]=='1')
                {
                    if(p[i]%2==0)
                    {
                        a[i]+=min(1ll,x-suma);
                        suma+=min(1ll,x-suma);
                    }
                }
            }
            if (c0 != -1)
            {
                a[c0] += (x - suma);
                suma += (x - suma);
            }
            for (i = 0; i < n; i++)
            {
                if (s[i] == '1')
                {
                    if (x - suma >= (b[i] - a[i] - 1))
                    {
                        suma += b[i] - a[i] - 1;
                        a[i] += (b[i] - a[i] - 1);
                    }
                    else
                    {
                        int temp = suma;
                        suma += (x - suma);
                        a[i] += (x - temp);
                    }
                    if (suma == x)
                        break;
                }
            }
            if (suma != x)
            {
                cout << "No" << endl;
                continue;
            }
        }
        // cout << a << endl;
        // cout << b << endl;
        if (sumb == y)
        {
            cout << "YES" << endl;
            continue;
        }
        else if (sumb < y)
        {
            for (i = 0; i < n; i++)
            {
                // s[i]=='0'
                if (a[i] - b[i] - 1 >= y - sumb)
                {
                    b[i] += y - sumb;
                    sumb = y;
                    break;
                }
                else
                {
                    sumb += (a[i] - b[i] - 1);
                    b[i] += (a[i] - b[i] - 1);
                }
            }
        }
        // sumb>y
        else
        {
            for (i = 0; i < n; i++)
            {
                if (s[i] == '1')
                {
                    if (min(b[i] + a[i] - p[i], b[i] - a[i] - 1) >= sumb - y)
                    {
                        b[i] -= sumb - y;
                        sumb = y;
                        break;
                    }
                    else
                    {
                        sumb -= min(b[i] + a[i] - p[i], b[i] - a[i] - 1);
                        b[i] -= min(b[i] + a[i] - p[i], b[i] - a[i] - 1);
                    }
                }
                else
                {
                    int temp = sumb;
                    sumb -= min(sumb - y, min(b[i], a[i] + b[i] - p[i]));
                    b[i] -= min(temp - y, min(b[i], a[i] + b[i] - p[i]));
                }
            }
        }
        // cout << a << endl;
        // cout << b << endl;
        if (sumb != y)
            cout << "NO" << endl;
        else
            cout << "YES" << endl;
    }
    return 0;
}