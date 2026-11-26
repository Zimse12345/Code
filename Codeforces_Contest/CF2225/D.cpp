#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,mod=998244353;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}

inline int calc(int l,int r){
	if(r<l)return 0;
	int L=l,R=r-3;
	int v=(R+2)/2-(L+1)/2;
	int v1=v/2,v2=v-v1;
	v1%=mod,v2%=mod;
	int res=v1*(v1+1)/2+v2*(v2+1)/2; 
	return res;
}

int n,x; 
inline void solve() {
    cin>>n>>x;
    int ans=calc(0,n)-calc(0,x-1)-calc(x+1,n);
	ans=(ans%mod+mod)%mod;
	printf("%lld\n",ans); 
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
