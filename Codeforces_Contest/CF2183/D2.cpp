#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,n,dep[N],cnt[N],ans,pos,fa[N],col[N],vis[N];
vector<int> g[N],ch[N];
vector<int> s[N];
vector<int> A[N];

void dfs(int u,int from){
	dep[u]=dep[from]+1;
	s[dep[u]].push_back(u);
	fa[u]=from;
	++cnt[dep[u]];
	int c=0;
	for(unsigned i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(v==from)continue;
		dfs(v,u);
		++c;
		ch[u].push_back(v);
	}
	if(c+1>ans)ans=c+1,pos=-u;
	ans=max(ans,c+1);
	return;
}

signed main(){
	cin>>T;
	while(T--){
		cin>>n;
		for(int i=0;i<=n;i++){
			g[i].resize(0);
			cnt[i]=col[i]=0;
			s[i].resize(0);
			A[i].resize(0);
			ch[i].resize(0);
		}
		ans=pos=0;
		for(int i=1,u,v;i<n;i++){
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u); 
		}
		dfs(1,0);
		for(int i=1;i<=n;i++){
			if(cnt[i]>=ans)ans=cnt[i],pos=i;
		}
		if(pos<0){
			pos=-pos;
			for(int i=1,t=1;i<=n;i++)if(fa[i]==pos)col[i]=++t;
			pos=dep[pos]+1;
		}
		else{
			int t=0;
			for(unsigned i=0;i<s[pos].size();i++)col[s[pos][i]]=++t;
		}
		for(int i=pos-1;i>=1;i--){
			int pre=0,L=0;
			for(unsigned j=0;j<s[i].size();j++){
				int u=s[i][j];
				if(!ch[u].size())continue;
				if(pre)col[u]=pre;
				else L=u;
				pre=col[ch[u][0]];
				vis[pre]=1;
			}
			if(L&&pre!=col[ch[L][0]])col[L]=pre;
			if(L&&pre==col[ch[L][0]]){
				for(unsigned j=0;j<ch[L].size();j++)vis[col[ch[L][j]]]=1;
				int t=1;
				while(vis[t])++t;
				col[L]=t;
				for(unsigned j=0;j<ch[L].size();j++)vis[col[ch[L][j]]]=0;
				vis[t]=1;
			}
			int t=0;
			for(unsigned j=0;j<s[i].size();j++){
				int u=s[i][j];
				if(col[u])continue;
				++t;
				while(vis[t])++t;
				col[u]=t;
			}
			for(unsigned j=0;j<s[i].size();j++)vis[col[s[i][j]]]=0;
			vis[pre]=0;
		}
		for(int i=pos;i<n;i++){
			int pre=0,L=0;
			for(unsigned j=0;j<s[i].size();j++){
				int u=s[i][j];
				if(!ch[u].size())continue;
				if(pre)col[ch[u][0]]=pre;
				else L=u;
				pre=col[u];
				vis[pre]=1;
			}
			if(L&&pre!=col[L])col[ch[L][0]]=pre;
			int t=0;
			for(unsigned j=0;j<s[i+1].size();j++){
				int u=s[i+1][j];
				if(col[u])continue;
				++t;
				while(vis[t])++t;
				col[u]=t;
			}
			for(unsigned j=0;j<s[i+1].size();j++)vis[col[s[i+1][j]]]=0;
			vis[pre]=0;
		}
		
		printf("%d\n",ans);
		for(int i=1;i<=n;i++)A[col[i]].push_back(i);
		for(int i=1;i<=ans;i++){
			printf("%llu ",A[i].size());
			for(unsigned j=0;j<A[i].size();j++)printf("%d ",A[i][j]);
			printf("\n");
		}
	}
    return 0;
}



