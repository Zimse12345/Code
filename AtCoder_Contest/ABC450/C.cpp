#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
typedef long long LL;
const int N = 1e3 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,m,ans,vis[N][N];
char mp[N][N];

bool dfs(int x,int y){
    if(x<1||x>n||y<1||y>m)return true;
    if(mp[x][y]=='#'||vis[x][y])return false;
    vis[x][y]=1;
    bool res=
    dfs(x+1,y)|
    dfs(x-1,y)|
    dfs(x,y+1)|
    dfs(x,y-1);
    return res;
}

inline void solve() {
    cin>>n>>m;
    ans=0;
    for(int i=1;i<=n;i++){
        scanf("%s",mp[i]+1); 
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++)if((!vis[i][j])&&mp[i][j]=='.'){
            if(!dfs(i,j))++ans;
        }
    }
    printf("%d\n",ans);
}
int main() {
    int _ = 1;
    while (_--) solve();
    return 0;
}
