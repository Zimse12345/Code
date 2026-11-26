#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
const unsigned N=2097152;
const int Mod=998244353;
inline int fpow(int x,int k=Mod-2){int res=1;while(k){if(k&1ll)res=(res*x)%Mod;x=(x*x)%Mod,k/=2;}return res;}
int fac[N],ifac[N];
inline int C(int x,int y){
	return fac[x]*ifac[y]%Mod*ifac[x-y]%Mod;
}
int n,k,f[N],g[N];
inline void solve() {
	cin>>n>>k;
//	for(int i=0;i<=n-k;i++){
//		f[i]=fpow(k+i-1,k+i)%Mod;
//	}
//	for(int i=0;i<=n-k;i++){
//		g[i]=f[i];
//		for(int j=0;j<i;j++){
//			(g[i]-=C(i,j)*g[j]%Mod*fpow(k+i-1,i-j))%=Mod;
//		}
//	} 
//	int ans=g[n-k]*C(n,k)%Mod;
//	(ans+=Mod)%=Mod;
//	printf("%lld\n",ans);
	int ans=0;
	for(int j=0;j<=n-k;j++){
		(ans+=fpow(-1,n-k-j)*C(n-k,j)%Mod*fpow(k+j-1,n-1))%=Mod;
	}
	ans=(ans*(n-1)%Mod*C(n,k))%Mod;
	(ans+=Mod)%=Mod;
	printf("%lld\n",ans);
}
signed main() {
	fac[0]=ifac[0]=1;
	for(int i=1;i<N;i++)fac[i]=fac[i-1]*i%Mod,ifac[i]=fpow(fac[i]);
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
