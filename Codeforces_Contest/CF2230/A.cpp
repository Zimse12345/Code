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
int n,a,b;
inline void solve() {
    cin>>n>>a>>b;
    int ans=0;
    if(b<a*3){
    	ans=(n/3)*b+min((n%3)*a,b);
	}
	else ans=n*a;
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
