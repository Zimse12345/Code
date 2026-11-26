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
int n,a[N],b[N],nxta[N],nxtb[N],R[N];
inline void solve() {
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>b[i];
	for(int i=1;i<=n+1;i++)nxta[i]=nxtb[i]=n+1;
    R[n+1]=n;
    long long ans=0;
    for(int i=n;i>=1;i--){
    	nxta[a[i]]=nxtb[b[i]]=i;
    	int v=1;
    	if(a[i]==b[i])v=a[i]+1;
		if(nxta[v]==nxtb[v]){
			R[i]=R[nxta[v]];
		}
		else{
			R[i]=min(nxta[v],nxtb[v])-1;
			if(nxta[v]==nxtb[v])R[i]=R[nxta[v]];
		}
		int rr=R[i];
		if(a[i]==b[i]&&a[i]!=1){
			rr=min(nxta[1],nxtb[1])-1;
			if(nxta[1]==nxtb[1])rr=R[nxta[1]];
		}
//		printf("R[%d]=%d rr=%d\n",i,R[i],rr);
		ans+=rr-i+1;
	}
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
