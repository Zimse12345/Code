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
int n,x,y,z; 
inline void solve() {
    cin>>n>>x>>y>>z;
	int ans=n/(x+y);
	if(n%(x+y))++ans;
	n-=x*z;
	int ans2=z;
	if(n>0){
		ans2+=n/(x+y*10);
		if(n%(x+y*10))++ans2;
	} 
	printf("%d\n",min(ans,ans2));
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
