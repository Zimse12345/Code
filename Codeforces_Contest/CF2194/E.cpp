#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
typedef long long LL;
#define int long long
const int N = 1e6 + 10,inf=1e18;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,m;
vector<int> a[N],f[N],g[N],s[N];
int pre[N],suf[N];
inline void solve() {
    n=read(),m=read();
    for(int i=0;i<=n+1;i++){
    	a[i].resize(m+2);
    	f[i].resize(m+2);
    	g[i].resize(m+2);
    	s[i].resize(m+2);
    	if(i==0||i==n+1){
    		for(int j=0;j<=m+1;j++)f[i][j]=g[i][j]=-inf;
		}
		f[i][0]=f[i][m+1]=g[i][0]=g[i][m+1]=-inf;
	}
	f[0][1]=f[1][0]=0;
    for(int i=1;i<=n;i++){
    	for(int j=1;j<=m;j++){
    		a[i][j]=read();
    		s[i][j]=s[i][j-1]+a[i][j];
    		f[i][j]=a[i][j]+max(f[i-1][j],f[i][j-1]);
		}
	}
	g[n][m+1]=g[n+1][m]=0;
	for(int i=n;i>=1;i--){
		for(int j=m;j>=1;j--){
			g[i][j]=a[i][j]+max(g[i+1][j],g[i][j+1]);
		}
	}
	int ans=inf;
	for(int i=1;i<=n;i++){
		pre[0]=-inf;
		for(int j=1;j<=m;j++){
			pre[j]=max(pre[j-1],f[i][j]+g[i+1][j]);
		}
		suf[m+1]=-inf;
		for(int j=m;j>=1;j--){
			suf[j]=max(suf[j+1],f[i-1][j]+g[i][j]);
		}
		for(int j=1;j<=m;j++){
			ans=min(ans,max(max(pre[j-1],suf[j+1]),f[i][j]+g[i][j]-a[i][j]*3));
		}
	}
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;cin>>_;
    while (_--) solve();
    return 0;
}
