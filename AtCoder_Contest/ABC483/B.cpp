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
int n,q,a[N];
inline void solve() {
	cin>>n>>q;
	for(int i=1;i<=n;i++)a[i]=i;
	while(q--){
		int x=0;
		cin>>x;
		for(int i=1;i*2<=x;i++)swap(a[i],a[x-i+1]);
		for(int i=1;i<=x;i++)a[i]=-a[i];
	}
	for(int i=1;i<=n;i++)printf("%d\n",a[i]);
	return;
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
