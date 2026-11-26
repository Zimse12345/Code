#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,n,dep[N],cnt[N],ans;
vector<int> g[N];

void dfs(int u,int from){
	dep[u]=dep[from]+1;
	++cnt[dep[u]];
	ans=max(ans,cnt[dep[u]]);
	int c=0;
	for(unsigned i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(v==from)continue;
		dfs(v,u);
		++c;
	}
	ans=max(ans,c+1);
	return;
}

signed main(){
	cin>>T;
	while(T--){
		cin>>n;
		for(int i=0;i<=n;i++){
			g[i].resize(0);
			cnt[i]=0;
		}
		ans=0;
		for(int i=1,u,v;i<n;i++){
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u); 
		}
		dfs(1,0);
		printf("%d\n",ans);
	}
    return 0;
}



