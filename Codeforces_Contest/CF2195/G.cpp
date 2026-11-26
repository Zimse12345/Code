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
int n,q,l[N],r[N],t[N],fa[N][20],fL[N][20],S[N],m,L[N];

void dfs(int u){
	S[++m]=u;
	L[u]=m;
	if(!l[u])t[u]=0;
	else{
		dfs(l[u]);
		S[++m]=u;
		dfs(r[u]);
		S[++m]=u;
		t[u]=t[l[u]]+t[r[u]]+4;
	}
	return;
}

inline void solve() {
	cin>>n>>q;
	m=0;
	for(int i=1;i<=n;i++){
		cin>>l[i]>>r[i];
		fa[l[i]][0]=i;
		fa[r[i]][0]=i;
	}
	dfs(1);
	for(int i=1;i<=n;i++)fL[i][0]=t[i]+1;
	for(int i=1;i<20;i++){
		for(int u=1;u<=n;u++){
			fa[u][i]=fa[fa[u][i-1]][i-1];
			fL[u][i]=fL[u][i-1]+fL[fa[u][i-1]][i-1];
		}
	}
	while(q--){
		int p=0,k=0;
		cin>>p>>k;
		for(int i=19;i>=0;i--){
			if(k>=fL[p][i])k-=fL[p][i],p=fa[p][i];
		}
//		while(k>=t[p]+1)k-=t[p]+1,p=fa[p];
		printf("%lld ",S[L[p]+k]);
	}
	printf("\n");
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
