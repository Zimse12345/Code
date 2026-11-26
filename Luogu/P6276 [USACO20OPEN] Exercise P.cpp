#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e5;
int n,M,ans=1,f[N],s[N],g[N],val[N];
int fac[N],inv[N];

inline int fpow(long long x,int y=M-2){int z=1;
while(y){if(y&1)z=x*z%M;x=x*x%M,y/=2;}return z;}

signed main(){
	cin>>n>>M;
	fac[0]=1;
	for(int i=1;i<N;i++){
		fac[i]=fac[i-1]*i%(M-1);
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<(M-1);j++)if(j*i%(M-1)==1){
			inv[i]=j;
			break;
		}
	} 
	for(int p=2;p<=n;p++){
		int tag=1;
		for(int i=2;i*i<=p;i++)if(p%i==0)tag=0;
		if(!tag)continue;
		int k=1,v=p;
		while(v<=n){
			val[k]=v;
			f[0]=1,s[0]=1;
			for(int i=1,sum=1;i<=n;i++){
				f[i]=sum;
				if(i>=v)(f[i]-=s[i-v])%=(M-1);
				if(i>=v)s[i]=(s[i-v]+f[i]*inv[i])%(M-1);
				else s[i]=(f[i]*inv[i])%(M-1);
				(sum+=f[i]*inv[i])%=(M-1);
				(f[i]*=fac[i-1])%=(M-1);
			}
			g[k-1]=f[n];
			++k,v*=p;
		}
		--k;
		g[k]=fac[n];
		for(int i=k;i>=1;i--){
			(g[i]-=g[i-1])%=(M-1);
			(g[i]+=(M-1))%=(M-1);
			(ans*=fpow(val[i],g[i]))%=M;
		}
	}
	printf("%lld\n",ans);
    return 0;
}


