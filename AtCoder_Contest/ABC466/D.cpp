#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
//#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,m,x[N],y[N],ans;
inline void solve() {
	cin>>n>>m;
	for(int i=1,u,v;i<=m;i++){
		cin>>u>>v;
		if(x[u]==v)x[u]=y[v]=0,--ans;
		if(x[u])y[x[u]]=0,x[u]=0,--ans;
		if(y[v])x[y[v]]=0,y[v]=0,--ans;
		x[u]=v,y[v]=u,++ans;
	}
	printf("%d\n",ans);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
