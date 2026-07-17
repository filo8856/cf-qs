#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

#define int long long
#define vin vector<int>
#define vvint vector<vin>

template <typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
template <typename T>
using ordered_multiset = tree<pair<T, int>, null_type, less<pair<T, int>>, rb_tree_tag, tree_order_statistics_node_update>;
int MOD = 1e9 + 7;

int binpow(int a, int b)
{
    if (b == 0)
        return 1;
    int res = binpow(a, b / 2);
    if (b % 2)
    {
        return (res * res % MOD) * a % MOD;
    }
    else
    {
        return res * res % MOD;
    }
}

int modInverse(int n)
{
    return binpow(n, MOD - 2);
}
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

struct SegTree
{
    int n;
    vector<int> t;
    const int NEUTRAL = LLONG_MAX; // change

    SegTree(int n)
    {
        this->n = n;
        t.assign(2 * n, NEUTRAL);
    }

    // CHANGE THIS
    int merge(int a, int b)
    {
        return min(a, b); // change function
    }

    void build(vector<int> &a)
    {
        for (int i = 0; i < n; i++)
            t[n + i] = a[i];
        for (int i = n - 1; i > 0; i--)
            t[i] = merge(t[i << 1], t[i << 1 | 1]);
    }

    // set position p to value v
    void update(int p, int v)
    {
        p += n;
        t[p] = v;
        for (p >>= 1; p > 0; p >>= 1)
            t[p] = merge(t[p << 1], t[p << 1 | 1]);
    }

    // query on range [l, r]
    int query(int l, int r)
    {
        r += 1;
        int resL = NEUTRAL, resR = NEUTRAL;
        for (l += n, r += n; l < r; l >>= 1, r >>= 1)
        {
            if (l & 1)
                resL = merge(resL, t[l++]);
            if (r & 1)
                resR = merge(t[--r], resR);
        }
        return merge(resL, resR);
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
ostream &operator<<(ostream &, const ordered_set<T> &);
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
// ordered Set
template <typename T>
ostream &operator<<(ostream &os, const ordered_set<T> &s)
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
bool check(vector<int> &a, int i, int j)
{
    map<int, vector<int>> mp;
    int n = a.size();
    if (i < 0 || j < 0 || i >= a.size() || j >= a.size())
        return false;
    swap(a[i], a[j]);

    for (int k = 0;k < n; k++)
        mp[a[k]].push_back(k);

    for (const auto &[x, v] : mp)
    {
        int m = v.size();
        if (m == (v[m - 1] - v[0] + 1))
            continue;
        else
        {
        swap(a[i],a[j]);    
        return false;
        }    
    }
    swap(a[i],a[j]);
    return true;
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
        cin >> n;
        vector<int> a(n);
        map<int, vector<int>> mp;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            mp[a[i]].push_back(i);
        }
        int f = true;
        for (const auto &[x, v] : mp)
        {
            m = v.size();
            if (m == (v[m - 1] - v[0] + 1))
                continue;
            int s = ((v[0] + 1) == v[1]) ? 1 : 0, l = ((v[m - 1] - 1) == v[m - 2]) ? 1 : 0;
            if (s == 1 && l == 1)
            {
                if (m+1!= (v[m - 1] - v[0] + 1))
                {
                    f = false;
                    break;
                }
                int ind;
                for (i = 1; i < v.size(); i++)
                {
                    if (v[i] - v[i - 1] != 1)
                    {
                        ind = v[i]-1;
                        break;
                    }
                }
                if (!check(a, v[0], ind) && !check(a, ind, v[m - 1]))
                {
                    f = false;
                }
                break;
            }
            else if (s == 0 && l == 0)
            {
                if (v.size() != 2 && ((v[m - 2] - v[1] + 1) != (v.size() - 2) || ((v[1] - v[0]) > 2 && (v[m - 1] - v[m - 2]) > 2)))
                {
                    f = false;
                    break;
                }
                if (!check(a, v[0], v[m - 1] + 1) && !check(a, v[0], v[m - 1] - 1) && !check(a, v[m - 1], v[0] - 1) && !check(a, v[m - 1], v[0] + 1))
                    f = false;
                break;
            }
            else if (l == 1)
            {
                if (v.size() != 3 && (((v[m - 1] - v[1] - 1) - (v.size() - 3)) > 1))
                {
                    f = false;
                    break;
                }
                int ind;
                for (i = v.size() - 2; i >= 0; i--)
                {
                    if (v[i] - v[i + 1] != -1)
                    {
                        ind = v[i+1]-1;
                        break;
                    }
                }
                int ans = !check(a, v[0], ind) && !check(a, v[0], v[m - 1] + 1) && !check(a,v[0]+1,v[m-1]);
                if (ans)
                    f = false;
                break;
            }
            else
            {
                if (v.size() != 3 && ((v[m - 2] - v[0] - 1) - (v.size() - 3)) > 1)
                {
                    f = false;
                    break;
                }
                int ind;
                for (i = 1; i < v.size(); i++)
                {
                    if (v[i] - v[i - 1] != 1)
                    {
                        ind = v[i-1]+1;
                        break;
                    }
                }
                int ans = !check(a, v[m - 1], ind) && !check(a, v[0] - 1, v[m - 1]) && !check(a,v[0],v[m-1]-1);
                if (ans)
                    f = false;
                break;
            }
        }
        cout << (f ? "YES" : "NO") << endl;
    }
    return 0;
}
/*
 * ALWAYS USE FIXED << SETPRECISION WHILE OUTPUTTING FLOATS
 * remove fastio in interactive bruhh
 * Common methods to solve:
 * think in this order if nothing clicks:
 * 1) DP/GREEDY
 * 2) Bruteforce/optimised brutforce **IMP** (including reverse traversal)
 * 3) Precompute
 * 4) Binary Search
 * 5) Graphs - DFS/BFS
 * 6) 2 pointers / Sliding Window
 * 7) Deque + simulation instead of 2 pointers
 * 8) Maps
 * 9) Freq - Maps / Arrays
 * 10) Solution in reverse traversal
 * 11) PLOT GRAPHS : increasing/dec seq or math que
 * 12) div 2c + div 3d + div 4e usually bruteforce+imple
 * 13) div 2c + div 3e + div 4f usually algorithmic
 *
 * Debugging :
 * 1) Check for boundary conditions of input
 * 2) Test for random values  + write bruteforce
 * 3) Min/Max - initialise by 1e18
 * 4) Dont be stuck too long on the same approach think differently
 *
 * GRAPH ALGORITHMS:
 * 1) Topological Sort:
 *    - Kahn’s Algorithm (BFS) → O(V + E)
 *    - DFS-Based → O(V + E)
 *
 * 2) Cycle Detection:
 *    - Kahn’s (BFS): Detects if topological sort is incomplete
 *    - DFS with coloring/recursion stack → O(V + E)
 *
 * 3) Shortest Path:
 *    - Dijkstra’s → O((V + E) log V) (PQ)
 *    - Bellman-Ford → O(V * E) (Handles negatives)
 *    - Floyd-Warshall → O(V³) (All-pairs)
 *    - DAG Shortest Path → TopoSort + Relaxation → O(V + E)
 *
 * 4) Minimum Spanning Tree:
 *    - Prim’s (PQ) → O(E log V)
 *    - Kruskal’s (Union-Find) → O(E log E)
 *
 * 5) Strongly Connected Components (SCC):
 *    - Kosaraju’s → O(V + E)
 *    - Tarjan’s → O(V + E) (Low-Link Values)
 *
 * 6) Bridges & Articulation Points:
 *    - DFS-based → O(V + E)
 *
 * 7) Bipartite Check:
 *    - BFS/DFS Coloring → O(V + E)
 *
 * DP ON GRAPHS (DAG):
 * 1) Toposort the graph.
 * 2) Relax edges in topo order.
 * 3) Maintain a `dist[]` array.
 * 4) Update distances during relaxation.
 *
 * COMMON GRAPH PROBLEMS:
 * - Shortest Path (Dijkstra / Bellman-Ford)
 * - Longest Path in DAG
 * - Cycle Detection (Directed/Undirected)
 * - Topological Sorting
 * - Minimum Spanning Tree (Prim/Kruskal)
 * - SCCs (Kosaraju/Tarjan)
 * - Bipartite Check (BFS/DFS)
 *
 * DP TIPS:
 * 1) Identify Overlapping Subproblems
 * 2) Define State & Transition
 * 3) Memoization (Top-Down) or Tabulation (Bottom-Up)
 * 4) Handle Base Cases
 * 5) Space Optimization (If possible)
 */