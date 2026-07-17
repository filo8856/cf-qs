#include <bits/stdc++.h>
#include<iostream>
#include<cmath>
using namespace std;
int result(int a)
{
    int b,c,d,r;
    d= sqrt(a);
  
    b= ((d-1)/2);
    c=(d/2);
    
    if (a==(1+4*b+4*b*b))
    b=b+1;
    else
    b=b+2;
    if(a==(4*c*c))
    c=c;
    else
    c=c+1;
    
    b= 2*b-2;
    c=2*c-1;
        
    r=min(b,c);
    return r;

}

int main()
{
    long long t,n;
    cin >> t;
    for (long long i= 1; i <=t; i++)
    {
        long long a=ceil(sqrt(i))-1;
        long long b=result(i);
        if(a!=b)
        {
            cout<<n<<" "<<a<<" "<<b<<endl;
        }
    }
    cout<<"done";
    return 0;
}