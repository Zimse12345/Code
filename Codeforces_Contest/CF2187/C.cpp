#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,n,m,mx[N],dep[N];
vector<int> g[N];
int sum[N],sum2[N];
map<int,int> cnt[N],cnt2[N];
long long ans;

void dfs(int u,int from){
	dep[u]=dep[from]+1;
	cnt[u][dep[u]]=cnt2[u][dep[u]]=1;
	sum[u]=sum2[u]=1;
	for(unsigned i=0;i<g[u].size();i++){
		int v=g[u][i];
		dfs(v,u);
		sum[u]+=sum[v];
	}
	for(unsigned i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(cnt[u].size()<cnt[v].size())swap(cnt[u],cnt[v]),swap(sum2[u],sum2[v]);
		for(map<int,int>::iterator it=cnt[v].begin();it!=cnt[v].end();it++){
			sum2[u]-=cnt[u][it->first]*cnt[u][it->first];
			cnt[u][it->first]+=(it->second);
			sum2[u]+=cnt[u][it->first]*cnt[u][it->first];
		}
	}
	if(from)ans+=(dep[u]-dep[from])*((sum[u]*sum[u]-sum2[u])/2+sum2[u]);
	else{
		int s=sum[u];
		for(map<int,int>::iterator it=cnt[u].begin();it!=cnt[u].end();it++){
			ans+=(dep[u]-(it->first))*s*(it->second);
			s-=(it->second);
		}
	}
	return;
}

signed main(){
	cin>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){
			g[i].resize(0);
			cnt[i].clear();
			sum[i]=0;
			sum2[i]=0;
			mx[i]=i+1;
		}
		for(int i=1,u,v;i<=m;i++){
			cin>>u>>v;
			mx[u]=max(mx[u],v);
		}
		for(int i=1;i<n;i++)g[mx[i]].push_back(i);
		dfs(n,0);
		printf("%lld\n",-ans);
	}
    return 0;
}



