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
inline int fpow(long long x,int y=Mod-2){int z=1;while(y){if(y&1)z=
x*z%Mod;x=x*x%Mod,y/=2;}return z;}
int n,m,ans[N];
vector<int> g[N];

int vis[N],fa[N],cnt[N],Rt;
void dfs(int u,int from){
	vis[u]=Rt,cnt[u]=1,fa[u]=from;
	for(unsigned i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(v==from)continue;
		dfs(v,u);
		cnt[u]+=cnt[v];
	}
	return;
}

inline void solve() {
    cin>>n>>m;
    for(int i=1;i<=n;i++){
    	g[i].resize(0);
		vis[i]=ans[i]=fa[i]=cnt[i]=0;
	}
    for(int i=1,u,v;i<=m;i++){
    	cin>>u>>v;
    	g[u].push_back(v);
    	g[v].push_back(u);
	}
	Rt=n;
	dfs(n,0);
	int mul=cnt[n],K=1;
	for(int i=n-1;i>=1;i--)if(!vis[i]){
		Rt=i;
		dfs(i,0);
		++K;
		(mul*=cnt[i])%=mod;
	}
	if(fa[n-1]){
		int x=n-1;
		while(fa[x]!=n)x=fa[x];
		if(K==1)ans[x]=1;
		else ans[x]=fpow(n,K-2)*mul%mod;
	}
	else{
		int tot=mul*fpow(n,K-2)%mod;
		for(unsigned i=0;i<g[n].size();i++){
			int u=g[n][i];
			ans[u]=tot*cnt[u]%mod*fpow(cnt[n])%mod;
		}
		for(int i=1;i<n;i++)if(vis[i]!=n){
			ans[i]=mul*fpow(cnt[n])%mod*fpow(cnt[vis[i]])%mod*(cnt[n]+cnt[vis[i]])%mod;
			if(K>2)(ans[i]*=fpow(n,K-3))%=mod;
			else ans[i]=1;
			if(vis[i]!=n-1)ans[i]=ans[i]*(cnt[vis[i]])%mod*fpow(cnt[n]+cnt[vis[i]])%mod;
		}
	}
	for(int i=1;i<n;i++)printf("%lld ",ans[i]%mod);
	printf("\n");
    return;
}
signed main() {
    int _ = 1;cin>>_;
    while (_--) solve();
    return 0;
}
