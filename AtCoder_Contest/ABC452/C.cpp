#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
typedef long long LL;
const int N = 2e5 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,m,a[N],b[N],c[N],tag[1000][1000];
char s[N][16];
inline void solve() {
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
    cin>>m;
    for(int i=1;i<=m;i++){
        scanf("%s",s[i]+1);
        int len=strlen(s[i]+1);
        for(int j=1;j<=n;j++)if(len==a[j]){
            tag[j][s[i][b[j]]]=1;
        }
    }
    for(int i=1;i<=m;i++){
        int x=1;
        int len=strlen(s[i]+1);
        if(len!=n){
            printf("No\n");
            continue;
        } 
        for(int j=1;j<=len;j++){
            x&=tag[j][s[i][j]];
        }
        if(x)printf("Yes\n");
        else printf("No\n");
    }
}
int main() {
    int _ = 1;
    while (_--) solve();
    return 0;
}
