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
int n,c,a[N];
inline void solve() {
	cin>>n>>c;
	int ans=0;
	for(int i=1;i<=n;i++)cin>>a[i],ans+=a[i]-c;
	sort(a+1,a+n+1);
	for(int l=1,r=n;l<r;l++,r--){
		if(c-min(a[l],a[r])>0)ans+=c-min(a[l],a[r]);
		else break;
	}
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
