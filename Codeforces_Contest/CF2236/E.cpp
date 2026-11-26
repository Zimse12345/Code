#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
//#define int long long 
using namespace std;
typedef long long LL;
const int N = 6010,inf=1e9;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,a[N],t[N],p[N/2][N];
inline void solve() {
    cin>>n;
    for(int i=1;i<=n;i++){
    	cin>>a[i];
	}
	for(int l=1;l<=n;l++){
		int cnt=0,mx=-inf,mn=inf;
		for(int r=l;r<=n;r++){
			if((r-l+1)*2>n)break;
			if(!t[a[r]])++cnt;
			t[a[r]]=1;
			mx=max(mx,a[r]);
			mn=min(mn,a[r]);
			if(mx-mn==r-l&&cnt==r-l+1){
				p[r-l+1][mn]=1;
			}
		}
		for(int i=1;i<=n;i++)t[i]=0;
	}
	int ans=0;
	for(int len=1;len*2<=n;len++){
		for(int L=1;L+len<=n;L++)if(p[len][L]&&p[len][L+len]){
			ans=len;
		}
		for(int i=1;i<=n;i++)p[len][i]=0;
	}
	printf("%d\n",ans);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
