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
int x,y,l,r,a,b;
inline void solve() {
	cin>>x>>y>>l>>r>>a>>b;
	int t1=b-a;
	int t2=max(0,min(b,r)-max(l,a));
	t1-=t2;
	printf("%d\n",t1*y+t2*x);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
