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
int n,q,fa[N],fc[N],cnt[N][2],ans;
int F(int x){
    if(fa[x]!=x){
        F(fa[x]);
        fc[x]^=fc[fa[x]];
        fa[x]=fa[fa[x]];
    }
    return;
}
inline void solve() {
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        fa[i]=i,cnt[i][0]=1;
    }
    for(int i=1,u,v,tag=1;i<=q;i++){
        cin>>u>>v;
        F(u),F(v);
        if(fa[u]==fa[v]){
            if(fc[u]==fc[v])tag=0;
        }
        else{
            int x=fc[u]^fc[v];
            u=fa[u],v=fa[v];
            ans-=min(cnt[u][0],cnt[u][1]);
            ans-=min(cnt[v][0],cnt[v][1]);
            fa[v]=u,fc[v]=x^1;
            cnt[u][0]+=cnt[v][x^1],cnt[u][1]+=cnt[v][x];
            ans+=min(cnt[u][0],cnt[u][1]);
        }
        if(tag)printf("%d\n",ans);
        else printf("-1\n");
    }
}
int main() {
    int _ = 1;
    while (_--) solve();
    return 0;
}
