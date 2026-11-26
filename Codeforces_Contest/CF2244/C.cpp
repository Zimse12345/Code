#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,x,y,a[N];
inline int gcd(int u,int v){
	return v?gcd(v,u%v):u;
}
inline void solve() {
	cin>>n>>x>>y;
	int tag=1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		int d=a[i]-i;
		if(d<0)d=-d;
		if(d%gcd(x,y)!=0)tag=0;
	}
	if(tag)printf("YES\n");
	else printf("NO\n");
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
