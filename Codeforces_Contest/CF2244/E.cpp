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
int n,m,v[N];
char s[N];
inline void solve() {
	cin>>n>>m;
	scanf("%s",s+1);
	for(int i=2;i<=n;i++){
		v[i]=v[i-1];
		if(s[i]==s[i-1])++v[i];
	}
	for(int i=1,l,r,k;i<=m;i++){
		cin>>l>>r>>k;
		int sum=v[r]-v[l];
		if(sum<=k*2)printf("YES\n");
		else printf("NO\n");
	}
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
