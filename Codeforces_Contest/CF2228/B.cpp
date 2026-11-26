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
int n,p,q,k;
inline void solve() {
    cin>>n>>p>>q>>k;
    int d1=p-q;
    if(d1<0)d1=-d1;
    int d2=n-d1;
    int ans=0;
    if(d1>d2)swap(d1,d2);
    if(d1+1>=d2)--d1,++d2,++ans;
    if(d1>0){
        ans+=k+d1;
    }
    printf("%d\n",ans);
}
int main() {
    int _ = 1;
    cin>>_; 
    while (_--) solve();
    return 0;
}
