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
    int a;
    cin>>a;
    int in[a]={};
    for (int i=0; i<a; i++)
    {
        cin>>in[i];
    }
    for (int i=0; i<a; i++)
    {
        int p;
        p=result(in[i]);
        cout<<p<<"\n";
    }
    return 0;
}