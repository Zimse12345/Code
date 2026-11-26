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
int a[N],b[N],n;
inline void solve() {
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>b[i];
    int tag=1;
    for(int i=1;i<=n;i++)if(b[a[i]]!=i)tag=0;
    if(tag)printf("Yes\n");
    else printf("No\n");
}
int main() {
    int _ = 1;
//    cin>>_; 
    while (_--) solve();
    return 0;
}
