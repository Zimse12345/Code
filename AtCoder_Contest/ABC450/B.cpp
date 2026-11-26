#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
typedef long long LL;
const int N = 1e2 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,c[N][N];
inline void solve() {
    cin>>n;
    int tag=0;
    for(int i=1;i<=n;i++){
        for(int j=i+1;j<=n;j++){
            cin>>c[i][j];
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=i+1;j<=n;j++){
            for(int k=i+1;k<j;k++)if(c[i][k]+c[k][j]<c[i][j])tag=1;
        }
    }
    if(tag)printf("Yes\n");
    else printf("No\n");
}
int main() {
    int _ = 1;
    while (_--) solve();
    return 0;
}
