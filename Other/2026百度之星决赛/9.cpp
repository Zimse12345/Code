#include <bits/stdc++.h>
#define int long long 
using namespace std;

const int N=1.01e6,mod=998244353; 
int T,n,f[N][3];
vector<int> g[N],val[N];

inline int calc(int x){
	return (x/2)*(x-x/2);
}

void dfs(int u,int from){
	f[u][0]=f[u][1]=f[u][2]=0;
	for(unsigned i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(v==from)continue;
		dfs(v,u); 
		f[u][0]+=max(f[v][0],f[v][2]);
		f[u][1]+=f[v][1];
		val[u].push_back(f[v][1]-f[v][0]);
	}
	sort(val[u].begin(),val[u].end());
	int S=f[u][1],cnt=0;
	f[u][2]=S;
	for(unsigned i=0;i<val[u].size();i++){
		S-=val[u][i],++cnt;
		f[u][1]=max(f[u][1],S+calc(cnt));
		f[u][2]=max(f[u][2],S+calc(cnt+1));
	}
	return;
}

signed main(){
	cin>>T;
	while(T--){
		cin>>n;
		for(int i=1,u,v;i<n;i++){
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		dfs(1,0); 
		printf("%lld\n",max(f[1][0],f[1][1]));
		for(int i=1;i<=n;i++){
			g[i].resize(0);
			val[i].resize(0);
		}
	}
	return 0;
} 
