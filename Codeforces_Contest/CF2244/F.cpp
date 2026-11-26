#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,inf=1e9;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,fa[N],a[N],L[N],R[N],tag[N];
vector<int> ch[N];
void dfs(int u){
	if(a[u]){
		tag[u]=1;
		L[u]=R[u]=a[u];
		return;
	}
	tag[u]=1;
	int val=inf,pos=0;
	for(unsigned i=0;i<ch[u].size();i++){
		int v=ch[u][i];
		dfs(v);
		if(!tag[v]){
			tag[u]=0;
			return;
		}
		if(L[v]<val)val=L[v],pos=i;
	}
	L[u]=val;
	val=R[ch[u][pos]];
	for(unsigned i=pos+1;i<ch[u].size();i++){
		int v=ch[u][i];
		if(L[v]<val){
			tag[u]=0;
			break;
		}
		val=R[v];
	}
	for(unsigned i=0;i<pos;i++){
		int v=ch[u][i];
		if(L[v]<val){
			tag[u]=0;
			break;
		}
		val=R[v];
	}
	R[u]=val;
	return;
}
inline void solve() {
	cin>>n;
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		ch[fa[i]].push_back(i);
	}
	for(int i=1;i<=n;i++)cin>>a[i];
	dfs(1);
	if(tag[1])printf("YES\n");
	else printf("NO\n");
	for(int i=1;i<=n;i++)ch[i].resize(0);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
