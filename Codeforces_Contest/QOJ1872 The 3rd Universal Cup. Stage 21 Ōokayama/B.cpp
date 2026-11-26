#include <bits/stdc++.h>
#define int long long
#define inv fpow
using namespace std;

const int N=1.01e6,mod=998244353;
int n,s[N],h[N],f[N];
int ifac[N*2],fac[N*2],Catalan[N];

inline int fpow(long long x,int y=mod-2){int z=1;while(y){if(y&1)z=
x*z%mod;x=x*x%mod,y/=2;}return z;}

inline int C(int x,int y){
	return fac[x]*ifac[y]%mod*ifac[x-y]%mod;
}

inline int calc(int x,int y){
	int R=x,B=x+y;
	int res=C(R+B,R);
	if(R-2>=0)(res+=mod-C(R+B,R-2))%=mod;
	return res;
}

signed main(){
	fac[0]=ifac[0]=1;
	for(int i=1;i<N*2;i++){
		fac[i]=fac[i-1]*i%mod;
		ifac[i]=inv(fac[i]);
	}
	for(int i=0;i<N;i++){
		Catalan[i]=C(2*i,i)*inv(i+1)%mod;
	}
	cin>>n;
	f[0]=1;
	for(int i=1;i<=n;i++){
		cin>>s[i];
		if(s[i]==3){
			h[i]=h[i-1]+1;
			f[i]=Catalan[h[i]+1]*f[i-h[i]]%mod;
		}
		else if(s[i]==2)f[i]=f[i-1];
		else f[i]=0;
	}
	if(s[n]==1){
		printf("%lld\n",f[n-1]);
		return 0;
	}
	s[n+1]=2;
	int ans=0;
	for(int i=n+1;s[i]==2;i--){
		(ans+=calc(h[i-1],n-i+1)*f[i-1-h[i-1]])%=mod; 
	}
	printf("%lld\n",ans);
    return 0;
}



