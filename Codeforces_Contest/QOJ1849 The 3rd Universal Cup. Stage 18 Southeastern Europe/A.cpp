#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int n,mx,rt,deg[N];
vector<int> g[N]; 

void dfs(int u,int from){
	for(unsigned i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(v==from)continue;
		printf("%d %d %d\n",rt,u,v);
		dfs(v,u);
	}
	return;
}

signed main(){
	cin>>n;
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
		++deg[u],++deg[v]; 
	}
	for(int i=1;i<=n;i++)if(deg[i]>mx){
		mx=deg[i],rt=i;
	}
	printf("%d\n",n-mx-1);
	for(unsigned i=0;i<g[rt].size();i++){
		int p=g[rt][i];
		dfs(p,rt);
	}
    return 0;
}



