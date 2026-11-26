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
int n,cnt[N];
inline void solve() {
    cin>>n;
    cnt[0]=cnt[1]=cnt[2]=0;
    for(int i=1,x;i<=n;i++){
        cin>>x;
        cnt[x]++;
    }
    printf("%d\n",cnt[0]+min(cnt[1],cnt[2])+max((cnt[1]-cnt[2])/3,(cnt[2]-cnt[1])/3));
}
int main() {
    int _ = 1;
    cin>>_; 
    while (_--) solve();
    return 0;
}
