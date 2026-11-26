#include<bits/stdc++.h>
#define int long long

using namespace std;
const int N=1.01e6,mod=1000000007;
int n,a[N],sum,isum,p[N],t[N];

inline int fpow(int x,int k){
	int res=1;
	while(k){
		if(k&1)res=res*x%mod;
		k/=2,x=x*x%mod;
	}
	return res;
}

inline int inv(int x){
	return fpow(x,mod-2); 
}

signed main( ){
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum+=a[i];
	}
	isum=inv(sum);
	for(int i=1;i<=n;i++){
		p[i]=isum*a[i]%mod;
	}
	int A=0;
	for(int i=1;i<=n;i++){
		t[i]=(inv(p[i])+1+p[i])%mod;
		(A+=(1+p[i])*inv(t[i]))%=mod;
	}
	int S=A*inv(1-A+mod)%mod;
	int ans=1;
	for(int i=1;i<=n;i++){
		int E=(1+S)*inv(t[i])%mod;
		int F=E*p[i]%mod;
		(ans+=E+F)%=mod;
	}
	printf("%lld\n",ans);
    return 0;
}
