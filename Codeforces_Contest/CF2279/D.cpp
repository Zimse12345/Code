#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353,inf=1.01e9;
int T,n,m,dis[3][N],vis[N];

struct node{
    int x,y;
    node(int x=0,int y=0):x(x),y(y){}
    bool operator < (const node& _)const{return x>_.x;}
};
priority_queue<node> Q;
vector<int> g[N];

void Dijkstra(int s,int id,int k=1){
    for(int i=1;i<=n;i++)dis[id][i]=inf,vis[i]=0;
    if(k==1){
        dis[id][s]=0;
        Q.push(node(0,s));
    }
    else{
        for(unsigned i=0;i<g[s].size();i++){
            int v=g[s][i];
            dis[id][v]=dis[0][v];
            Q.push(node(dis[id][v],v));
        }
    }
    while(!Q.empty()){
        int u=Q.top().y;
        Q.pop();
        if(vis[u]++)continue;
        for(unsigned i=0;i<g[u].size();i++){
            int v=g[u][i];
            if(dis[id][u]+k<dis[id][v]){
                dis[id][v]=dis[id][u]+k;
                Q.push(node(dis[id][v],v));
            }
        }
    }
}

signed main(){
    cin>>T;
    while(T--){
        cin>>n>>m;
        int sx,sy,tx,ty;
        cin>>sx>>sy>>tx>>ty;
        for(int i=1;i<=n;i++)g[i].resize(0);
        int tag=0;
        for(int i=1,u,v;i<=m;i++){
            cin>>u>>v;
            if(u==sx&&v==tx)tag=1;
            if(u==tx&&v==sx)tag=1;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        Dijkstra(sy,0);
        Dijkstra(ty,1);
        Dijkstra(sx,2,3);
        int ans=inf;
        if(sx==tx){
            ans=dis[0][ty];
        }
        else{
            if(tag)ans=dis[0][tx]+dis[1][sx]+1;
            for(unsigned i=0;i<g[tx].size();i++){
                int v=g[tx][i];
                ans=min(ans,dis[1][v]+dis[2][v]+4);
            }
        }
        printf("%d\n",ans);
    }
    return 0;
}

