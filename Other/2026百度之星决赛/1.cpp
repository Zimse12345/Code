#include <bits/stdc++.h>
#define int long long 
using namespace std;

const int N=1.01e6,mod=998244353;
int T,n,m,fa[N][20],dep[N],x[N],dfn[N],cnt[N],tot;
vector<int> g[N];

void dfs(int u,int from){
	dfn[u]=++tot; 
	cnt[u]=1;
	fa[u][0]=from;
	dep[u]=dep[from]+1;
	for(int k=1;k<20;k++){
		fa[u][k]=fa[fa[u][k-1]][k-1];
	}
	for(unsigned i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(v==from)continue;
		dfs(v,u);
		cnt[u]+=cnt[v];
	}
	return;
}

inline int LCA(int u,int v){
	if(dep[u]<dep[v])swap(u,v);
	for(int k=19;k>=0;k--){
		if(dep[fa[u][k]]>=dep[v])u=fa[u][k];
	}
	for(int k=19;k>=0;k--){
		if(fa[u][k]!=fa[v][k])u=fa[u][k],v=fa[v][k];
	}
	if(u==v)return u;
	return fa[u][0];
}

inline int dis(int u,int v){
	int lca=LCA(u,v);
	return dep[u]+dep[v]-dep[lca]*2;
}

inline bool ck(int u,int v){
	return dfn[u]<=dfn[v]&&dfn[v]<dfn[u]+cnt[u];
}

signed main(){
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1,u,v;i<n;i++){
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		dfs(1,0);
		int ans=0,p=1;
		for(int i=1;i<=m;i++){
			cin>>x[i];
		}
		for(int i=1;i<=m;i++){
			ans+=dis(x[i],p);
			if(i<m){
				int lca=LCA(x[i],p);
				if(!ck(lca,x[i+1]))p=lca;
				else{
					int lca1=LCA(x[i+1],p);
					if(dep[lca1]>dep[lca])p=lca1;
					else p=LCA(x[i+1],x[i]);
				} 
			}
		}
		printf("%lld\n",ans);
		for(int i=1;i<=n;i++){
			g[i].resize(0);
			for(int j=0;j<20;j++)fa[i][j]=0;
			dfn[i]=dep[i]=cnt[i]=0;
		}
		tot=0;
	}
	return 0;
} 
