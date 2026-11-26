#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
#define int long long
typedef long long LL;
const int N = 2e5 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,m,nxt[N][256];
char s[N],t[N];
inline void solve() {
    scanf("%s",s+1);
    scanf("%s",t+1);
    n=strlen(s+1);
    m=strlen(t+1);
    for(int i=n-1;i>=0;i--){
        for(int j=0;j<256;j++)nxt[i][j]=nxt[i+1][j];
        nxt[i][s[i+1]]=i+1;
    }
    int ans=0;
    for(int i=0;i<n;i++){
        int pos=i;
        for(int j=1;j<=m;j++){
            pos=nxt[pos][t[j]];
            if(pos==0)break;
        }
        if(pos==0)pos=n;
        else pos--;
        ans+=pos-i;
    }
    printf("%lld\n",ans);
}
signed main() {
    int _ = 1;
    while (_--) solve();
    return 0;
}
