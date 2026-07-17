#include<bits/stdc++.h>
using namespace std;
using ll=long long;

ll f[32][100],a[32];

ll prf(ll m,ll k){
	if(k<=0||k>=100)return 0;
	for(int i=31;i>=0;--i)
		
		if(a[i]<=m)return f[i][k]+prf(m-a[i],k-1);
	return 0;
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    a[1]=1;
    for(int i=2;i<32;++i)
    	a[i]=a[i-1]*4+1;

    f[1][1]=1;
    for(int i=2;i<32;++i){
    	for(int j=1;j<100;++j){
    		f[i][j]=f[i-1][j];
    		for(int k=1;k<=3;++k)f[i][j]+=(j>=k)*f[i-1][j-k];
    	}
    	ll x=a[i-1],br=0;
    	while(x){
    		ll lik=1;
    		for(int i=2;i<32;++i)
    			if(a[i]<=x)lik=a[i];
    		assert(lik>0);
    		x-=lik;
    		++br;
    	}
    	++f[i][br];
    }

    ll t;cin>>t;
    while(t--){
    	ll l,r,k;
    	cin>>l>>r>>k;
    	cout<<prf(r,k)-prf(l-1,k)<<'\n';
    }
}