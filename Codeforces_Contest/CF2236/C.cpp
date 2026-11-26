#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,inf=1e9;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int a,b,x,ans;
inline void solve() {
    cin>>a>>b>>x;
    ans=inf;
    int t=0;
    while(a!=b){
    	if(b<a)swap(a,b);
    	ans=min(ans,t+(b-a));
    	b/=x,++t;
	}
	ans=min(ans,t);
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
