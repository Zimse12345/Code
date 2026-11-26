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
int n,a[N],b[N];
inline void solve() {
    cin>>n;
    for(int i=1;i<=n;i++){
    	cin>>a[i];
	}
	for(int i=1;i<=n;i++){
    	cin>>b[i];
	}
	int ans=0;
	for(int i=1;i<=n;i++)if(a[i]>b[i]){
		int j=i;
		while(j<=n&&a[j]>b[i])++j,++ans;
		if(j>n)break;
		for(int t=j;t>i;t--)swap(a[t],a[t-1]);
	}
	for(int i=1;i<=n;i++)if(a[i]>b[i])ans=-1;
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
