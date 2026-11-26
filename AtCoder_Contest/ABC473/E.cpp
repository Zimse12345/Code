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
int n,k,a[N],f[N];
map<int,int> pre;

inline void solve() {
	cin>>n>>k; 
	pre[0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]=(a[i]+a[i-1])%k;
		f[i]=f[i-1];
		if(pre.find(a[i])!=pre.end())f[i]=max(f[i],f[pre[a[i]]]+1);
		pre[a[i]]=i;
	}
	printf("%lld\n",f[n]);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
