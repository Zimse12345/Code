#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
typedef long long LL;
#define int long long
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,x,y,a[N],b[N],sum,ans;
inline void solve() {
    cin>>n>>x>>y;
    sum=ans=0;
    for(int i=1;i<=n;i++){
    	cin>>a[i];
    	b[i]=(a[i]/x)*y;
    	sum+=b[i];
	}
	for(int i=1;i<=n;i++)ans=max(ans,a[i]+sum-b[i]);
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;cin>>_;
    while (_--) solve();
    return 0;
}
