#include<iostream>
#include<math.h>
#include<vector>
#include<string>
using namespace std;


int main()
{
      long long n,sum;
      sum=0;
      cin>>n;   
      long long out[n];
    
     for(long long i=0; i<n; i++)
     {
        string s;
        vector<long long> in;
        cin>>s;
        long long k=0;
        long long sum=0;
        for(char ch:s)
        {
           if(ch=='0')
           {
            in.push_back(k);
           }
           k=k+1;
        }
        for (long long j=0; j<in.size(); j++)
        {
            if(in[j]!=j)
          sum=sum+in[j]-j+1;
        }
        out[i]=sum;
    }
    for(long long i=0; i<n; i++)
    {
        cout<<out[i]<<endl;
    }

     
    return 0;
}