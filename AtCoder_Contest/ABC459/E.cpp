#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,mod=998244353;
#define Mod mod
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
inline int fpow(long long x,int y=Mod-2){int z=1;while(y){if(y&1)z=
x*z%Mod;x=x*x%Mod,y/=2;}return z;}
int n,c[N],d[N],ans; 
vector<int> g[N];
void dfs(int u,int from){
	for(unsigned i=0;i<g[u].size();i++){
		int v=g[u][i];
		dfs(v,from);
		c[u]+=c[v];
	}
	while(d[u]>0)ans=(ans*fpow(d[u])%mod*(c[u]%mod))%mod,--c[u],--d[u];
	return;
}
inline void solve() {
    cin>>n;
    for(int i=2,f;i<=n;i++){
    	cin>>f;
    	g[f].push_back(i);
	}
	for(int i=1;i<=n;i++)cin>>c[i];
	for(int i=1;i<=n;i++)cin>>d[i];
	ans=1;
	dfs(1,0);
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
