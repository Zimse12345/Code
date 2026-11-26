#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,k,a[N];

inline void solve() {
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    for(int i=1;i<n;i++)a[i]+=((a[n]-a[i])/k)*k;
    sort(a+1,a+n+1);
    int ans=a[n]-a[1];
    for(int i=1;i<n;i++)ans=min(ans,max(a[n],a[i]+k)-min(a[1]+k,a[i+1]));
    printf("%d\n",ans);
}
int main() {
    int _ = 1;
    while (_--) solve();
    return 0;
}
