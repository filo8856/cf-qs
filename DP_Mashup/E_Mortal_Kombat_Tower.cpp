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
    T=1;
    string s;
    cin >> T;
    while (T--)
    {
        cin >> n;
        int c;
        n--;
        vector<int> a(n);
        cin>>c;
        vector <int> z;
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
            if(a[i]==0)
            z.push_back(i);
        }
        z.push_back(n);
        m=z.size();
        int l=0,b=0;
        //cout<<z<<endl;
        for(i=0;i<n;i++)
        {
            //cout<<i<<endl;
            if(!b)
            {
                if(z[l]==i && z[l+1]==i+1) //00
                {
                    //cout<<"zero zero"<<endl;
                i+=1;
                l+=2;
                }
                else if(z[l]==i) //01
                {
                    //cout<<"zero one"<<endl;
                    l++;
                }
                else if(a[i]==1 && z[l]==i+1) //10
                {
                    //cout<<"one zero"<<endl;
                    l++;
                    i++;
                    c++;
                }
                else //11
                {
                    //cout<<"one one"<<endl;
                    c++;
                }
            }
            else
            {
                if(z[l]==0) //01
                l++;
                else if(z[l]-i>1) //110
                i++;
            }
            b=1-b;
        }
        cout<<c<<endl;
    }
    return 0;
}