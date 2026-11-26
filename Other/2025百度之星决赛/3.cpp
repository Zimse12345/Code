#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=256,mod=1000000007;
int n,a[N],b[N],f[N][N*N],fac[N],g[N][N*N];

inline int fpow(int x,int k){
	int res=1;
	while(k){
		if(k&1ll)res=res*x%mod;
		x=x*x%mod,k/=2;
	}
	return res;
}

inline int inv(int x){
	return fpow(x,mod-2);
}

signed main(){
	fac[0]=1;
	for(int i=1;i<N;i++)fac[i]=fac[i-1]*i%mod;
	int ans=0,S=0;
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>b[i];
	for(int t=1;t<=n;t++){
		f[0][0]=1,S+=b[t];
		for(int i=t;i>=1;i--){
			for(int j=b[t];j<=S;j++){
				f[i][j]+=f[i-1][j-b[t]];
				if(f[i][j]>=mod)f[i][j]-=mod;
			}
		}
	}
//	for(int i=0;i<=n;i++)for(int s=0;s<=S;s++)if(f[i][s])printf("f[%lld][%lld]=%lld\n",i,s,f[i][s]);
	for(int t=1;t<=n;t++)if(a[t]<=S-b[t]){
		g[0][0]=1;
		for(int i=1;i<=n;i++){
			for(int s=0;s<=S-b[t];s++){
				if(s>=b[t]){
					g[i][s]=f[i][s]-g[i-1][s-b[t]];
					if(g[i][s]<0)g[i][s]+=mod;
				}
				else g[i][s]=f[i][s];
			}
			//f[i][s]=g[i][s]+g[i-1][s-b[t]]
		}
		for(int i=1;i<n;i++)if(g[i][a[t]]){
//			printf("t=%lld i=%lld g=%lld\n",t,i,g[i][a[t]]);
			(ans+=g[i][a[t]]*fac[n-i-1]%mod*fac[i])%=mod;
		}
	}
	printf("%lld\n",ans);
	return 0;
}
