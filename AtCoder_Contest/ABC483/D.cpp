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
int n,a[N],L[N],R[N],pos[N],mxL[N],mxR[N];

inline void solve() {
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pos[i]=pos[i-1]+a[i];
		L[i]=min(L[i-1],pos[i]);
		R[i]=max(R[i-1],pos[i]);
	}
	int ans=R[n]-L[n]+1;
	for(int i=n;i>=1;i--){
		mxL[i]=min(0ll,mxL[i+1]+a[i]);
		mxR[i]=max(0ll,mxR[i+1]+a[i]);
		int _pos=pos[i-1]-a[i];
		int _L=min(L[i-1],_pos+mxL[i+1]);
		int _R=max(R[i-1],_pos+mxR[i+1]);
		ans=max(ans,_R-_L+1);
	}
	printf("%lld\n",ans);
	return;
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
