#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
#define int long long
typedef long long LL;
const int N = 2e6 + 10,inf=1e9;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int val[N],cnt;
int p2[N],p10[N],len[N];
int n;
set<int> S;

void dfs(int x){
    if(S.find(x)!=S.end())return;
    if(x){
        S.insert(x);
    }
    for(int i=0;i<=30;i++){
        int y=x*p10[len[i]]+p2[i];
        if(y>inf)break;
        dfs(y);
    }
    return;
}

inline void solve() {
    p2[0]=1,p10[0]=1,len[0]=1;
    for(int i=1;i<=30;i++){
        p2[i]=p2[i-1]*2;
        p10[i]=p10[i-1]*10;
        int x=p2[i];
        while(x)++len[i],x/=10;
    }
    dfs(0);
    for(set<int>::iterator it=S.begin();it!=S.end();++it){
        val[++cnt]=*it;
    }
    cin>>n;
    printf("%lld\n",val[n]);
}
signed main() {
    int _ = 1;
    while (_--) solve();
    return 0;
}
