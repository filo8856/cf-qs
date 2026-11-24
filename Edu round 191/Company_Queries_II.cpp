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
void binlift(int node, int n, vector<int> &p, vector<vector<int>> &child, vector<vector<int>> &b, int d, vector<int> &de)
{

    int LN = __lg(n) + 1, i;
    de[node] = d;
    for (i = 0; i < LN; i++)
    {
        if (1ll << i <= d)
        {
            if (!i)
                b[node][0] = p[node];
            else if (b[node][i - 1] != -1)
                b[node][i] = b[b[node][i - 1]][i - 1];
        }
    }
    for (auto x : child[node])
        binlift(x, n, p, child, b, d + 1, de);
}
int query(int x, int k, vector<vector<int>> &b)
{
    int LN = __lg(b.size()) + 1;
    if (k == 0)
        return x;
    for (int i = LN; i >= 0; i--)
    {
        if (b[x][i] != -1 && (1ll << i <= k))
            return query(b[x][i], k - (1ll << i), b);
    }
    return -1;
}
int lca(int x, int y, vector<vector<int>> &b)
{
    if (x == y)
        return x;

    for (int i = (int)b[0].size() - 1; i >= 0; i--)
    {
        if (b[x][i] != -1 && b[y][i] != -1 && b[x][i] != b[y][i])
        {
            x = b[x][i];
            y = b[y][i];
        }
    }

    return b[x][0];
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
        int q;
        cin >> n >> q;
        vector<int> p(n + 1);
        vector<vector<int>> child(n + 1);
        vector<int> de(n + 1);
        for (i = 2; i <= n; i++)
        {
            cin >> p[i];
            child[p[i]].push_back(i);
        }
        p[1] = -1;
        int LN = __lg(n) + 1;
        vector<vector<int>> b(n + 1, vector<int>(LN + 1, -1));
        binlift(1, n, p, child, b, 0, de);

        for (i = 0; i < q; i++)
        {
            int x, k;
            cin >> x >> k;

            if (de[x] > de[k])
                swap(x, k);

            k = query(k, de[k] - de[x], b);

            cout << lca(x, k, b) << endl;
        }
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