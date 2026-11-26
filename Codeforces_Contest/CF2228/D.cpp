#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
typedef long long LL;
const int N = 2e6 + 10,inf=1e9;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}

int n,vis[N],mnr[N],mxr[N];
vector<int> p[N];

inline void solve() {
    n=read();
    for(int i=1;i<=n;i++)p[i].resize(0),vis[i]=0;
    long long ans=0;
    for(int i=1,x,y;i<=n;i++){
        x=read(),y=read();
        p[x].push_back(y);
        if(!vis[y])vis[y]=1;
    }
    for(int i=1;i<=n;i++)vis[i]+=vis[i-1];
    mnr[n+1]=inf,mxr[n+1]=-inf;
    for(int i=n;i>=1;i--){
        mnr[i]=mnr[i+1],mxr[i]=mxr[i+1];
        for(unsigned j=0;j<p[i].size();j++){
            mnr[i]=min(mnr[i],p[i][j]);
            mxr[i]=max(mxr[i],p[i][j]);
        } 
    }
    for(int x=1,mn=inf,mx=-inf;x<=n;x++)if(p[x].size()){
        for(unsigned j=0;j<p[x].size();j++){
            int y=p[x][j];
            mn=min(mn,y);
            mx=max(mx,y);
        }
        int _mn=max(mn,mnr[x+1]),_mx=min(mx,mxr[x+1]);
        if(_mn<_mx)ans+=vis[_mx]-vis[_mn];
    }
    printf("%lld\n",ans);
}
signed main() {
    int _ = 1;
    cin>>_; 
    while (_--) solve();
    return 0;
}
