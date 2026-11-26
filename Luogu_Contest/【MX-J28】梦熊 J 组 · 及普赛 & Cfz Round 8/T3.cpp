#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N=1.01e6,inf=1e18;
int C,T,n,a[N],b[N],q,ans[N];
vector< pair<int,int> > Q[N];

signed main(){
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
            Q[i].resize(0);
        }
        for(int i=1,v,p;i<=q;i++){
            cin>>v>>p;
            Q[p].push_back(make_pair(v,i));
        }
        for(int i=1,l=0,r=inf;i<=n;i++){
            l=min(b[i]+l,a[i]),r=min(b[i]+r,a[i]);
            for(unsigned j=0;j<Q[i].size();j++){
                ans[Q[i][j].second]=min(r,l+Q[i][j].first);
            }
        }
        for(int i=1;i<=q;i++)printf("%lld\n",ans[i]);
    }
    return 0;
}


