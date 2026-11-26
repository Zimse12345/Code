#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,p[N],fac[N],vis[N];
inline int getrk(){
	int res=0;
	for(int i=1;i<=n;i++)vis[i]=0;
	for(int i=1;i<=n;i++){
		int cnt=0;
		for(int j=1;j<p[i];j++)if(!vis[j])++cnt;
		res+=cnt*fac[n-i];
		vis[p[i]]=1;
	}
	return res;
}
inline void solve() {
	cin>>n;
	fac[0]=1;
	for(int i=1;i<=n;i++)fac[i]=fac[i-1]*i;
	for(int i=1;i<=n;i++)cin>>p[i];
	int x=getrk();
	for(int i=1;i<=n;i++)cin>>p[i];
	int y=getrk();
	int ans=y-x;
	ans=max(0ll,ans-1);
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
