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
int n,a[N],cnt[N];
inline void solve() {
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    int ans=1;
    for(int i=1;i<=n;i++){
    	if(i>1&&a[i]!=a[i-1])ans+=i-1-cnt[a[i]];
    	++cnt[a[i]];
	}
	printf("%lld\n",ans);
    return;
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
