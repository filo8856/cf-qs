#include <bits/stdc++.h>
using namespace std;

int main() {
ios::sync_with_stdio(false);
cin.tie(nullptr);
long long t;
cin>>t;
while(t--)
{
    long long n;
    cin >> n;
   long long in[n];
    long long x;
    map<long long, long long> m;
 
   for(long long i=0; i<n; i++)
{
    cin>>x;
    m[x]++;
}
long long j=0;
vector<long long> v;
long long sum=0;
for (map<long long, long long>::iterator it = m.begin(); it != m.end(); ++it)
{
  
    v.push_back(it->second);
    j++;
}
for(long long i=1; i<j; i++)
{
    v[i]+=v[i-1];
    
}

for(long long i=j-1;i>0; i--)
{
    if(v[i]-v[i-1]==1)
    continue;
    else if(v[i]-v[i-1]==2)
    sum+=v[i-1];
    else
    {
        sum+=((v[i]-v[i-1])*(v[i]-v[i-1]-1)/2)*v[i-1];
        sum+=(v[i]-v[i-1])*(v[i]-v[i-1]-1)*(v[i]-v[i-1]-2)/6;
    }

}
if(v[0]>2)
 sum+=(v[0])*(v[0]-1)*(v[0]-2)/6;
 cout<<sum<<"\n";

}


    return 0;
}
