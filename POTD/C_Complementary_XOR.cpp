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
        string a,b,at;
        cin>>a;
        at=a;
        cin>>b;
        for(i=0;i<n;i++)
        at[i]=('1'-at[i])+'0';
        if(b!=at && b!=a)
        {
            cout<<"NO"<<endl;
            continue;
        }
        if(n==1)
        {
            if((a[0]=='0' && b[0]=='1') || (a[0]=='1' && b[0]=='1'))
            {
            cout<<"NO"<<endl;
            continue;
            }
        }
        char t=b[0];
        vector <int> ans;
        for(i=0;i<n;i++)
        {
            if(a[i]=='1')
            {
                ans.push_back(i+1);
                if(i>0)
                {
                    if(t=='1')
                    t='0';
                    else
                    t='1';
                }
            }
        }
        cout<<"YES"<<endl;
        cout<<((t=='1')?(ans.size()+3):ans.size())<<endl;
        for(i=0;i<ans.size();i++)
        {
            cout<<ans[i]<<" "<<ans[i]<<endl;
        }
        if(t=='1')
        {
            cout<<"1 1"<<endl;
            cout<<"2 "<<n<<endl;
            cout<<"1 "<<n<<endl;
        }

    }
    return 0;
}