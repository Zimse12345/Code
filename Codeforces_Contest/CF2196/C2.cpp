#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long
using namespace std;
typedef long long LL;
const int N = 2e5 + 10,B=300;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,m,p[N],f[N];
set<int> g[N];

void dfs(int u){
	f[u]=1;
	for(auto v:g[u]){
		if(!f[v])dfs(v);
		f[u]+=f[v];
	}
	return;
}

inline void solve() {
	cin>>n;
	int k=2;
	while(1){
		for(int i=1;i<=n;i++)f[i]=0;
		for(int i=1;i<=n;i++)dfs(i);
		
		printf("? %lld\n",k);
		fflush(stdout);
		int len=0;
		cin>>len;
		if(!len)break;
		for(int i=1;i<=len;i++)cin>>p[i];
		if(len>1)g[p[len-1]].insert(p[len]);
		k+=f[p[len]];
	}
	m=0;
	for(int u=1;u<=n;u++)m+=g[u].size();
	printf("! %lld\n",m);
	for(int u=1;u<=n;u++){
		for(auto v:g[u])printf("%lld %lld\n",u,v);
		g[u].clear();
	}
	fflush(stdout);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
