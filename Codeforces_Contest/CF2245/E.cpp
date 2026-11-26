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
int n,deg[N],vis[N],cnt,ans;
vector<int> g[N];

void dfs(int u){
	if(vis[u]++)return;
	for(unsigned i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(deg[v]%2==1)++cnt;
		else dfs(v);
	}
	return;
}

inline void solve() {
	cin>>n;
	for(int i=1;i<=n;i++){
		g[i].resize(0);
		vis[i]=deg[i]=0;
	}
	ans=0;
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
		++deg[u],++deg[v];
	}
	for(int i=1;i<=n;i++){
		for(unsigned j=0;j<g[i].size();j++){
			if(deg[i]%2==1&&deg[g[i][j]]%2==1&&i<g[i][j])++ans;
		}
	}
	for(int i=1;i<=n;i++)if(vis[i]==0&&deg[i]%2==0){
		cnt=0;
		dfs(i);
		ans+=cnt*(cnt-1)/2;
	}
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
