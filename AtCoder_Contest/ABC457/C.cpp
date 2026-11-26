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
int n,k,c[N],len[N];
vector<int> a[N];
inline void solve() {
    cin>>n>>k;
    for(int i=1;i<=n;i++){
    	cin>>len[i];
    	a[i].resize(len[i]+1);
    	for(int j=1;j<=len[i];j++)cin>>a[i][j];
	}
	for(int i=1;i<=n;i++)cin>>c[i];
	for(int i=1;i<=n;i++){
		if(k>c[i]*len[i])k-=c[i]*len[i];
		else{
			k%=len[i];
			if(k==0)k=len[i];
			printf("%lld\n",a[i][k]);
			return;
		}
	}
}
signed main() {
    int _ = 1; 
    while (_--) solve();
    return 0;
}
