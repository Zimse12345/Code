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
int n,m;
inline void solve() {
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            int ans=0;
            if(i>1)++ans;
            if(i<n)++ans;
            if(j>1)++ans;
            if(j<m)++ans;
            printf("%d ",ans);
        }
        printf("\n");
    }
}
int main() {
    int _ = 1;
//    cin>>_; 
    while (_--) solve();
    return 0;
}
