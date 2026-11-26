#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
#define int long long
typedef long long LL;
const int N = 1e6 + 10,mod=998244353;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,m,a[N],b[N],suma[N],sumb[N];
inline void solve() {
    cin>>n>>m;
    int isuma=0,ans=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        suma[i]=(suma[i-1]+a[i])%mod;
        (isuma+=i*a[i])%=mod;
    }
    for(int i=n+1;i<N;i++)suma[i]=suma[i-1];
    for(int i=1;i<=m;i++){
        cin>>b[i];
        sumb[i]=(sumb[i-1]+b[i])%mod;
    }
    ans=isuma*sumb[m]%mod;
    for(int j=m;j>=1;j--){
        int s=0;
        for(int i=j;i<=n;i+=j)(s+=suma[N-1]-suma[i-1])%=mod;
        (ans-=j*b[j]%mod*s)%=mod;
    }
    (ans+=mod)%=mod;
    printf("%lld\n",ans);
}
signed main() {
    int _ = 1;
    while (_--) solve();
    return 0;
}
