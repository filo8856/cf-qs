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
int sol(int n,string s,char x)
{
    int i;
    vector <int> temp;
    int med=0;
    for(i=0;i<n;i++)
    {
        if(s[i]==x)
        {
        temp.push_back(i);
        }
    }
    int k=temp.size();
    if(k==0)
    return 0;
    if(k%2==0)
    med=(temp[k/2]+temp[(k-1)/2])/2;
    else
    med=temp[(k-1)/2];
    //cout<<"d"<<med<<endl;
    int mi=n+1;
    int mind=0;
    for(i=0;i<k;i++)
    {
        if(abs(med-temp[i])<mi)
        {
            mi=abs(med-temp[i]);
            mind=i;
        }
    }
    //cout<<"m"<<mind<<endl;
    int sum=0;
    for(i=0;i<k;i++)
    {
        sum+=abs(abs(med-temp[i])-abs(mind-i));
    }
    //cout<<temp<<endl;
    return sum;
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
        cin>>s;
        int a=sol(n,s,'a');
        //cout<<a<<endl;
        int b=sol(n,s,'b');
        cout<<min(a,b)<<endl;
    }
    return 0;
}