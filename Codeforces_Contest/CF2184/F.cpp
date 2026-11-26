#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,n,f[N][3];
vector<int> g[N];

void dfs(int u,int from){
	int c=0;
	f[u][0]=1,f[u][1]=f[u][2]=0;
	for(unsigned i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(v==from)continue;
		c=1;
		dfs(v,u);
		int F[3]={0,0,0};
		for(int x=0;x<3;x++)if(f[u][x]){
			for(int y=0;y<3;y++)if(f[v][y])F[(x+y)%3]=1;
		}
		for(int x=0;x<3;x++)f[u][x]=F[x];
	}
	f[u][1]=1;
	if(!c)f[u][0]=0;
	return;
}

signed main(){
	cin>>T;
	while(T--){
		cin>>n;
		for(int i=1;i<=n;i++)g[i].resize(0);
		for(int i=1,u,v;i<n;i++){
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		dfs(1,0);
		if(f[1][0])printf("YES\n");
		else printf("NO\n");
	}
    return 0;
}



