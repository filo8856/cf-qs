#include <bits/stdc++.h>
using namespace std;
#define int long long

// -------- Pair Printer --------
template <typename A, typename B>
ostream &operator<<(ostream &os, const pair<A, B> &p)
{
    os << "(" << p.first << ", " << p.second << ")";
    return os;
}

// -------- Tuple Printer --------
template <class Tuple, size_t N>
struct TuplePrinter
{
    static void print(ostream &os, const Tuple &t)
    {
        TuplePrinter<Tuple, N - 1>::print(os, t);
        os << ", " << get<N - 1>(t);
    }
};

template <class Tuple>
struct TuplePrinter<Tuple, 1>
{
    static void print(ostream &os, const Tuple &t)
    {
        os << get<0>(t);
    }
};

template <typename... Args>
ostream &operator<<(ostream &os, const tuple<Args...> &t)
{
    os << "(";
    TuplePrinter<decltype(t), sizeof...(Args)>::print(os, t);
    os << ")";
    return os;
}

// -------- Container Printer (excluding string) --------
template <typename T,
          template <typename, typename...> class Container,
          typename... Args>
typename enable_if<!is_same<Container<T, Args...>, std::basic_string<T, Args...>>::value,
                   ostream &>::type
operator<<(ostream &os, const Container<T, Args...> &c)
{
    os << "[ ";
    for (auto &x : c)
        os << x << " ";
    os << "]";
    return os;
}

int32_t main()
{
cout << fixed << setprecision(10);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T, i, j, n, k, m;
    string s;
    cin >> T;
    while (T--)
    {
        cin >> n;
        for(i=0;i<n;i++)
        {
            int x;
            cin>>x;
            cout<<n-x+1<<" ";
        }
        cout<<endl;
    }
    return 0;
}