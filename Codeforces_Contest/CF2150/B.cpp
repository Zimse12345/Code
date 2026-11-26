#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
#define int long long
typedef long long LL;
const int N = 1e6 + 10,Mod=998244353;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
inline int fpow(long long x,int y=Mod-2){int z=1;while(y){if(y&1)z=
x*z%Mod;x=x*x%Mod,y/=2;}return z;}
int n,a[N],fac[N],ifac[N];

inline int C(int x,int y){
	if(x<0||y<0||y>x)return 0;
	return fac[x]*ifac[y]%Mod*ifac[x-y]%Mod;
}

inline void solve() {
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	int ans=1;
	for(int i=n;i>(n+1)/2;i--)if(a[i])ans=0;
	int s=0;
	for(int i=(n+1)/2;i>=1;i--){
		if(n%2==1&&i==(n+1)/2)s++;
		if(i<=n/2)s+=2;
		(ans*=C(s,a[i]))%=Mod,s-=a[i];
	}
	if(s!=0)ans=0;
	printf("%lld\n",ans);
}
signed main() {
	fac[0]=ifac[0]=1;
	for(int i=1;i<N;i++){
		fac[i]=fac[i-1]*i%Mod;
		ifac[i]=fpow(fac[i]);
	}
    int _ = 1; cin >> _;
    while (_--) solve();
    return 0;
}
