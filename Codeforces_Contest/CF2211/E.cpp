#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6,M=32;
int T,n,a[N],f[N],prime[N],vis[N],cnt;
unordered_set<int> S[N];

inline int gcd(int x,int y){
    return y?gcd(y,x%y):x;
}

signed main(){
    cin>>T;
    for(int i=2;i<N&&cnt<M;i++){
        int tag=1;
        for(int j=2;j*j<=i;j++)if(i%j==0){
            tag=0;
            break;
        }
        if(tag)prime[++cnt]=i;
    } 
    while(T--){
        cin>>n;
        for(int u=n,k=0;u>=1;u--){
            cin>>a[u];
            cin>>k;
            for(int j=1;j<=M;j++)vis[j]=0;
            for(int i=1,v;i<=k;i++){
                cin>>v;
                f[u]+=f[v];
                for(auto x:S[v]){
                    int val=gcd(x,a[u]);
                    for(int j=1;j<=cnt;j++)while(val%prime[j]==0){
                        vis[j]=1,val/=prime[j];
                    }
                    if(val>1)S[u].insert(val);
                }
                S[v].clear();
            }
            for(int j=1;j<=M;j++)if(vis[j])S[u].insert(prime[j]);
            if(S[u].empty()){
                ++f[u];
                S[u].insert(a[u]);
            }
            printf("%lld\n",f[u]);
            fflush(stdout);
        }
        for(int i=1;i<=n;i++){
            f[i]=0;
            S[i].clear();
        }
    }
    return 0;
}


