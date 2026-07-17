#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pll pair<ll,ll>
#define ull unsigned long long
#define ld long double
#define vll vector<ll>
#define vld vector<ld>
#define vvll vector<vll>
#define vpll vector<pair<ll, ll>>
#define sll set<ll>
#define msll multiset<ll>
#define vchar vector<char>
#define f(i,a,b) for(ll i = a; i < b; i += 1)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define get(type, var) type var; cin >> var
#define vget(type, a, n) vector<type> a(n); f(i, 0, n) { cin >> a[i]; }
#define print(arr) for(auto x : arr) cout << x << " "; cout << "\n";
#define iter(b, a) for (auto & b: a)
#define mp make_pair
#define pb push_back

const ll MOD = 1e9 + 7;
const ll MOD2 = 998244353;
const int MAXN = 1e6 + 5;
const ll INF = 1e18;
const double er = 1e-9;
const ll LOG = 25; // works for n<=2e5

ll gcd(ll a, ll b) { return b ? gcd(b, a % b) : a; }
ll lcm(ll a, ll b) { return a / gcd(a, b) * b; }

template<typename T>
bool ckmin(T &a, T b) { return b < a ? a = b, true : false; }

template<typename T>
bool ckmax(T &a, T b) { return b > a ? a = b, true : false; }

bool isPowerOf2(ll x) {
    return x && !(x & (x - 1));
}

ll binpow(ll a, ll b, ll mod) {
    ll res = 1 % mod;
    a %= mod;
    while (b) {
        if (b & 1)
            res = (res * a % mod);
        a = (a * a % mod);
        b >>= 1;
    }
    return res;
}

ll modInv(ll a, ll mod) {
// Works only if mod is prime
    return binpow(a, mod - 2, mod);
}

bool isPrime(ll n) {
    if (n < 2) return false;
    if (n <= 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;
    for (ll i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0)
            return false;
    }
    return true;
}

// ================= SPF SIEVE =================
ll spf[MAXN + 1];

void compute_spf() {
    for (ll i = 1; i <= MAXN; i++) spf[i] = i;
    for (ll i = 2; i * i <= MAXN; i++) {
        if (spf[i] == i) {
            for (ll j = i * i; j <= MAXN; j += i)
                if (spf[j] == j) spf[j] = i;
        }
    }
}

vector<ll> gf(ll n) {
    vector<ll> factors;
    while (n > 1) {
        factors.push_back(spf[n]);
        n /= spf[n];
    }
    return factors;
}

void solve() {
    get(ll,n);
    get(ll,x);
    vget(ll,a,n);
    unordered_map<ll,ll> mp;
    f(i,0,n){
        if(a[i] != 1){
            vll f = gf(a[i]);
            for(auto &x : f){
                //cerr<<x<<"\n";
                mp[x]++;
            }
        }
    }
    ll ans = 1;
    for(auto &x : mp){
        x.second++;
        ans = (ans*x.second)%MOD;
        //cerr<<x.first<<x.second<<"\n";
    }
    cout<<ans<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    compute_spf();
    int t;
    cin >> t;
    while (t--) solve();

    return 0;
}