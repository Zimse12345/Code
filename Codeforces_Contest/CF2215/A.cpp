#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
#define int long long
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,k,p,q,a[N],x[N],y[N],z[N];
inline void solve() {
    cin>>n>>k>>p>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        x[i]=(a[i]%p)%q;
        y[i]=(a[i]%q)%p;
        z[i]=min(x[i],y[i]);
        x[i]+=x[i-1];
        y[i]+=y[i-1];
        z[i]+=z[i-1];
    }
    int ans=1e18;
    for(int i=1;i+k-1<=n;i++){
        int val=min(x[i+k-1]-x[i-1],y[i+k-1]-y[i-1])+z[i-1]+z[n]-z[i+k-1];
        ans=min(ans,val);
    }
    printf("%lld\n",ans);
    
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
