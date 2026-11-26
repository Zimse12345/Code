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
int A,B,x,y;
inline void solve() {
	cin>>A>>B>>x>>y;
    if(B<A)swap(A,B),swap(x,y);
    if(x<0)x=-x;
    if(y<0)y=-y;
    int d=min(x,y);
    int ans=d*A*2;
    x-=d,y-=d;
    if(x){
    	ans+=(x/2)*min(A+B,A*4)+(x%2)*A;
	}
	if(y){
		ans+=(y/2)*min(A+B,A*4)+(y%2)*min(B,A*3);
	}
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
