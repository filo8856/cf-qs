
#include <bits/stdc++.h>
using namespace std;
int main(){
    int t; cin >> t;
    while(t--) {
        string s; cin >> s;
        int n = s.size();
        bool ok = (n & (n-1)) == 0;
        if (ok) {
            for (int i = 0; i + 1 < n; i += 2)
                if (s[i]=='A' && s[i+1]=='A') { ok = false; break; }
        }
        cout << (ok ? "YES" : "NO") << "\n";
    }
}