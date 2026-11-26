#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=5.01e3,mod=998244353;
int T,n,dfn[N],tim,cnt[N],pos[N],sum[N][N],Ans[N];
char s[N];
vector<int> g[N];

void dfs(int u,int from){
	cnt[u]=1,dfn[u]=tim,pos[tim]=u,--tim;
	for(unsigned i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(v==from)continue;
		dfs(v,u);
		cnt[u]+=cnt[v];
	}
	return;
}

inline int sol(int x,int y){
	x=pos[x],y=pos[y];
	int lx=dfn[x]-cnt[x],rx=dfn[x]-1;
	int ly=dfn[y]-cnt[y],ry=dfn[y]-1;
	return sum[rx][ry]-sum[lx][ry]-sum[rx][ly]+sum[lx][ly];
}

inline int Sol(int x,int y){
	x=pos[x],y=pos[y];
	int lx=dfn[x]-cnt[x],rx=dfn[x];
	int ly=dfn[y]-cnt[y],ry=dfn[y];
	return sum[rx][ry]-sum[lx][ry]-sum[rx][ly]+sum[lx][ly];
}

signed main(){
	cin>>T;
	while(T--){
		cin>>n;
		for(int i=1;i<=n;i++){
			g[i].resize(0);
		}
		scanf("%s",s+1);
		for(int i=1,u,v;i<n;i++){
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		tim=n;
		dfs(1,0);
		for(int i=0;i<=n+1;i++){
			for(int j=0;j<=n+1;j++)sum[i][j]=0;
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=i;j++)if(s[pos[i]]==s[pos[j]]){
				sum[j][i]=sum[i][j]=sol(i,j)+1;
			}
			for(int j=1;j<=i;j++){
				sum[j][i]=sum[i][j]=(sum[i][j]+sum[i-1][j]+sum[i][j-1]-sum[i-1][j-1])%mod;
			}
			Ans[pos[i]]=sum[i][i];
		}
		for(int i=1;i<=n;i++){
			int ans=Sol(dfn[i],dfn[i])%mod;
			(ans+=mod)%=mod;
			printf("%lld ",ans);
		}
		printf("\n");
	}
    return 0;
}



