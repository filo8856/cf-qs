#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void solve() {
    int k, n, m;
    cin >> k >> n >> m;
    
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    vector<int> b(m);
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }
    
    vector<int> result;
    int i = 0, j = 0;  // pointers for Kai and Duke's actions
    int current_lines = k;  // track the current number of lines in the file
    
    // Try to interleave actions
    while (i < n || j < m) {
        bool canKai = false, canDuke = false;
        
        // Check if Kai can perform his next action
        if (i < n) {
            if (a[i] == 0 || a[i] <= current_lines) {
                canKai = true;
            }
        }
        
        // Check if Duke can perform his next action
        if (j < m) {
            if (b[j] == 0 || b[j] <= current_lines) {
                canDuke = true;
            }
        }
        
        // If both can perform actions, choose either one
        // Here we prioritize Kai's action, but either would work
        if (canKai) {
            result.push_back(a[i]);
            if (a[i] == 0) {
                current_lines++;  // Added a new line
            }
            i++;
        } else if (canDuke) {
            result.push_back(b[j]);
            if (b[j] == 0) {
                current_lines++;  // Added a new line
            }
            j++;
        } else {
            // Neither can perform their next action, so it's impossible
            cout << "-1" << endl;
            return;
        }
    }
    
    // Output the result
    for (int i = 0; i < result.size(); i++) {
        cout << result[i];
        if (i < result.size() - 1) {
            cout << " ";
        }
    }
    cout << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}