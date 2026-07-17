#include <iostream>
using namespace std;

int main() {
    long long a, b;
    cin >> a >> b;

    long long count = 0;
    while (b) {
        count += a/b;
        long long temp = a % b;
        a = b;
        b = temp;
    }
    
    cout << count << "\n";
    return 0;
}