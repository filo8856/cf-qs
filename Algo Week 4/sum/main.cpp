#include <bits/stdc++.h>
using namespace std;
//string s = "1010101010101010101010101010101";
// long long g(long long n)
// {
//     if (n == 1)
//         return 0;
//     else
//         return (stoll((s.substr(0, n - 1)), nullptr, 2));
// }
long long g(long long n)
{
    if(n==1)
    return 0;
    else
    {
        if((n&1))
        return (2*g(n-1));
        else 
        return (2*g(n-1)+1);
    }
}
long long getn(long long x)
{
    long long temp = floorl(log2(x));

    if ((x - (long long)pow(2, temp)) > g(temp))
        return (temp + 2);
    else
        return (temp + 1);
}
vector<int> get(vector<int> arr, long long diff)
{
    if (diff == 0)
    {
        arr[0] = 0;
        return arr;
    }
    if (abs(diff) == 1)
    {
        if(diff>0)
        arr[0] = 1;
        else 
        arr[0]=-1;
        return arr;
    }
    long long n = getn(abs(diff));
    vector<int> vec(n, 0);
    vec[n - 1] = 1;
    vector<int> temp = get(vec, abs(diff) - (long long)pow(2, (n - 1)));
    if (diff != 0)
    {
        for (int &val : temp)
        {
            val *= (abs(diff)) / diff;
        }
    }
    copy(temp.begin(), temp.end(), arr.begin());
    return arr;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long t, x, n, i;
    cin >> t;
    while (t--)
    {
        cin >> x;
        if(x==1)
        {
        cout<<"1"<<endl<<"1"<<endl;
        continue;
        }
        n = getn(x);
        cout << n << endl;
        vector<int> vec(n, 0);
        vec[n - 1] = 1;
        vector<int> result = get(vec, x - (long long)pow(2, (n - 1)));
        for (i = 0; i < n; i++)
        {
            cout << result[i] << " ";
        }
        cout << "\n";
    }
    return 0;
}

//see pattern of interval-> g function (2x+1/2x)
//also get the pattern by binary method
//get n by comparing which interval it falls in
//get vector by passing n size vector with 1 at the end and the diff with the 2^n in the bracket its lying
//function copyies the diff vector into the passed vector by recursion
//sumsumtestgive for n
//makestring for string to get n