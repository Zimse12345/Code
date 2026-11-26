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
int n,a[N],k;

bool ck(int x){
	int rm=k;
	for(int i=1;i<=n;i++)if(a[i]<x){
		rm-=(x-a[i])/i;
		if((x-a[i])%i!=0)--rm;
		if(rm<0)return false;
	}
	return true;
}

inline void solve() {
    cin>>n>>k;
    for(int i=1;i<=n;i++)cin>>a[i];
    int L=0,R=2e18,ans=0;
    while(L<=R){
    	int mid=(L+R)/2;
    	if(ck(mid))ans=mid,L=mid+1;
    	else R=mid-1;
	}
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1; 
    while (_--) solve();
    return 0;
}
