#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,mod=998244353,Mod=998244353;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
inline int fpow(long long x,int y=Mod-2){int z=1;
while(y){if(y&1)z=x*z%Mod;x=x*x%Mod,y/=2;}return z;}
int n,a[N],v[N];
inline void solve() {
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]=(a[i]+a[i-1])%mod;
		v[i]=(fpow(i)+v[i-1])%mod;
	}
	int ans=0; 
	for(int i=1;i<=n;i++){
		(ans+=a[i]*v[i])%=mod;
	}
	for(int i=0;i<n;i++){
		(ans-=a[i]*v[n-i])%=mod;
	}
	(ans+=mod)%=mod;
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
