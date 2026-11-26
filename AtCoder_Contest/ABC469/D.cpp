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
int n,m,x[N][2],cnt[N];
inline void solve() {
	cin>>n>>m;
	for(int i=1;i<=m;i++){
		cin>>x[i][0]>>x[i][1];
	}
	long long ans=0;
	for(int t=0;t<2;t++){
		int val=x[1][t];
		for(int i=1;i<=n;i++)cnt[i]=0;
		int c=0;
		for(int i=2;i<=m;i++){
			if(x[i][0]!=val&&x[i][1]!=val){
				++cnt[x[i][0]];
				++cnt[x[i][1]];
				++c;
			}
		}
		for(int i=1;i<=n;i++)if(i!=val&&cnt[i]==c)++ans;
	}
	int tag=1;
	for(int i=2;i<=m;i++){
		if(x[i][0]!=x[1][0]&&x[i][0]!=x[1][1]&&x[i][1]!=x[1][0]&&x[i][1]!=x[1][1])tag=0;
	}
	ans-=tag;
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
