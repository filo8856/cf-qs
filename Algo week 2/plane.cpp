#include <iostream>
using namespace std;

int main()
{
    long long a, b, c = 0, l, m;
    cin >> a >> b;
    l = b;
    m = a;
    while (a != b)
    {
        c++;
        a = a - b;
        if(a>b)
        l =b;
        else 
        l=a;
        m = a + b - l;
        a = m;
        b = l;
    }
    cout << c + 1 << "\n";
    return 0;
}