#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
typedef long long LL;
//#define int long long
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,m;
vector<int> a[N];
inline void solve() {
    cin>>n>>m;
    int sum=0,s=0;
    for(int i=1;i<=n;i++){
    	a[i].resize(m+2);
    	for(int j=1;j<=m;j++){
    		cin>>a[i][j];
    		sum+=a[i][j];
		}
	}
	for(int i=n;i>=1;i--){
		for(int j=1;j<=m;j++){
			if(s*2<sum){
				if(a[i][j]==1)++s;
				a[i][j]=2;
			}
		}
	}
	printf("%lld\n",1ll*s*(sum-s));
	int x=0,y=0;
	for(int i=1;i<=n+m;i++){
		if(y<m&&(x==n||a[x+1][y+1]==2))printf("R"),++y;
		else printf("D"),++x;
	}
	printf("\n");
}
signed main() {
    int _ = 1;cin>>_;
    while (_--) solve();
    return 0;
}
