#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
//#define int long long 
using namespace std;
typedef long long LL;
const int N = 4e5 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,m;
struct edge{
	int to,w;
	edge(int to=0,int w=0):to(to),w(w){}
};
vector<edge> g[N],G[N];
int vis[N],dfn[N],low[N],tot,st[N],cnt,bel[N],cn;
int indeg[N],dis[N],val[N];
vector<int> p[N];
queue<int> que;

void tarjan(int u){
	dfn[u]=low[u]=++tot,st[++cnt]=u;
	for(unsigned i=0;i<g[u].size();i++){
		int v=g[u][i].to;
		if(!dfn[v]){
			tarjan(v);
			low[u]=min(low[u],low[v]);
		}
		else if(!bel[v])low[u]=min(low[u],dfn[v]);
	}
	if(dfn[u]==low[u]){
		int siz=1;
		bel[u]=++cn,p[cn].push_back(u);
		while(st[cnt]!=u){
			bel[st[cnt]]=cn,p[cn].push_back(st[cnt]);
			++siz,--cnt;
		}
		--cnt;
	}
	return;
}

inline void solve() {
	cin>>n>>m;
	for(int i=1;i<=n*2;i++){
		g[i].resize(0);
		G[i].resize(0);
		p[i].resize(0);
		vis[i]=low[i]=dfn[i]=bel[i]=0;
		dis[i]=indeg[i]=0;
	}
	tot=cnt=cn=0;
	for(int i=1,ty,u,v;i<=m;i++){
		cin>>ty>>u>>v;
		if(ty==1){
			g[u+n].push_back(edge(v,0));
			g[v+n].push_back(edge(u,0));
		}
		if(ty==2){
			g[u].push_back(edge(v+n,1));
			g[v].push_back(edge(u+n,1));
		}
	}
	for(int i=1;i<=n*2;i++)if(!dfn[i])tarjan(i);
	for(int i=1;i<=n*2;i++){
		for(unsigned j=0;j<g[i].size();j++){
			int v=g[i][j].to;
			if(g[i][j].w==1&&bel[i]==bel[v]){
				printf("NO\n");
				return;
			}
			if(bel[i]!=bel[v]){
				G[bel[i]].push_back(edge(bel[v],g[i][j].w));
				++indeg[bel[v]];
			}
		}
	}
	for(int i=1;i<=cn;i++)if(!indeg[i]){
		que.push(i);
	}
	while(!que.empty()){
		int u=que.front();
		que.pop();
		for(unsigned i=0;i<G[u].size();i++){
			int v=G[u][i].to;
			if(dis[u]+G[u][i].w>dis[v]){
				dis[v]=dis[u]+G[u][i].w;
			}
			--indeg[v];
			if(!indeg[v])que.push(v);
		}
	}
	for(int i=1;i<=n;i++){
		val[i]=dis[bel[i]]-dis[bel[i+n]];
	}
	printf("YES\n");
	for(int i=1;i<=n;i++)printf("%d ",val[i]);
	printf("\n");
	return;
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
