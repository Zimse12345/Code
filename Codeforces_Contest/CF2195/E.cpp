#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,B=300,mod=1000000007;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,l[N],r[N],t[N],dep[N];

void dfs(int u){
	if(!l[u])t[u]=0;
	else{
		dfs(l[u]),dfs(r[u]);
		t[u]=(t[l[u]]+t[r[u]]+4)%mod;
	}
	return;
}

void dfs2(int u,int from){
	(t[u]+=t[from])%=mod;
	dep[u]=dep[from]+1;
	if(l[u])dfs2(l[u],u);
	if(r[u])dfs2(r[u],u);
	return;
}

inline void solve() {
	cin>>n;
	for(int i=1;i<=n;i++)cin>>l[i]>>r[i];
	dfs(1);
	dfs2(1,0);
	for(int i=1;i<=n;i++)printf("%lld ",(t[i]+dep[i])%mod);
	printf("\n");
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
