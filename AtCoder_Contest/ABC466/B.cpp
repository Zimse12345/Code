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
int n,m,ans[N];
inline void solve() {
	cin>>n>>m;
	for(int i=1;i<=m;i++)ans[i]=-1;
	for(int i=1,c,s;i<=n;i++){
		cin>>c>>s;
		ans[c]=max(ans[c],s);
	}
	for(int i=1;i<=m;i++)printf("%d ",ans[i]); 
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
