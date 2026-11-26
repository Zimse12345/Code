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
int n,c,k,a[N];
inline void solve() {
    cin>>n>>c>>k;
    for(int i=1;i<=n;i++)cin>>a[i];
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        int d=min(c-a[i],k);
        if(d>0)a[i]+=d,k-=d;
        if(a[i]<=c)c+=a[i];
    }
    printf("%lld\n",c);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
