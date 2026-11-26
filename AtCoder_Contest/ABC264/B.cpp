#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
#define lowbit(x) (x&-x)
using namespace std;
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,m,L,R,U,D;
char s[110][110];
inline void solve() {
    n=read(),m=read();
    U=n,L=m;
    for(int i=1;i<=n;i++){
        scanf("%s",s[i]+1);
        for(int j=1;j<=m;j++){
            if(s[i][j]=='#'){
                U=min(U,i);
                D=max(D,i);
                L=min(L,j);
                R=max(R,j);
            }
        }
    }
    for(int i=U;i<=D;i++){
        for(int j=L;j<=R;j++){
            putchar(s[i][j]);
        }
        putchar('\n');
    }
    return; 
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
