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
int n,a[N];
inline int gcd(int x,int y){
    return y?gcd(y,x%y):x;
}
inline void solve() {
    cin>>n;
    int ans=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        int mx=a[i],mn=a[i],g=a[i];
        for(int j=i-1;j>=1;j--){
            mx=max(mx,a[j]);
            mn=min(mn,a[j]);
            g=gcd(g,a[j]);
            int d=mx-mn;
            if(d>g)break;
            if(d==g)++ans;
        }
    }
    printf("%d\n",ans);
}
int main() {
    int _ = 1;
    cin>>_; 
    while (_--) solve();
    return 0;
}
