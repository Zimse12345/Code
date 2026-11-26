#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 2e5 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,k,a[N][2],f[N][21];
inline void solve() {
	cin>>n>>k;
	for(int i=1;i<=n;i++){
		cin>>a[i][0]>>a[i][1];
		for(int j=0;j<=k*2;j++){
			f[i][j]=f[i-1][j]+a[i][j&1];
			if(j)f[i][j]=max(f[i][j],f[i-1][j-1]+a[i][j&1]);
		}
	}
	int ans=0;
	for(int i=0;i<=k*2;i++)ans=max(ans,f[n][i]);
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
