#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,Mod=998244353,mod=998244353;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}

int n,k,ans;
int fac[N],ifac[N];

inline int fpow(long long x,int y=Mod-2){int z=1;
while(y){if(y&1)z=x*z%Mod;x=x*x%Mod,y/=2;}return z;}

inline int C(int x,int y){
	if(y<0||x<y)return 0;
    return fac[x]*ifac[y]%mod*ifac[x-y]%mod;
}

inline void solve() {
	cin>>n>>k;
	ans=0;
	if(k*2!=n){
		for(int i=1;i<=k;i++){
	        (ans+=C(k,i)*C(n-k,k-i)%mod*i%mod*fpow(n-k*2+i))%=mod;
		}
		ans=ans*fac[n]%mod*fac[k]%mod*fac[n-k]%mod*(n-k*2)%mod;
	}
	printf("%lld\n",ans);
	return;
}
signed main() {
	fac[0]=ifac[0]=1;
    for(int i=1;i<N;i++)fac[i]=fac[i-1]*i%mod;
    ifac[N-1]=fpow(fac[N-1]);
    for(int i=N-2;i>=1;i--)ifac[i]=ifac[i+1]*(i+1)%mod;
	ios::sync_with_stdio(0);
	cin.tie(0);
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
