#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,inf=1e18;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
struct edge{
    int to,w;
    edge(int to=0,int w=0):to(to),w(w){}
};
vector<edge> g[N];
struct node{
    int x,y;
    node(int x=0,int y=0):x(x),y(y){}
    bool operator < (const node& _)const{return y>_.y;}
};
priority_queue<node> Q;
int n,m,val[N],C,dis[N],vis[N];

void Dijkstra(int s){
    for(int i=1;i<=n;i++)vis[i]=0,dis[i]=inf;
    dis[s]=0;
	Q.push(node(s,0));
    while(!Q.empty()){
        int u=Q.top().x;
        Q.pop();
        if(vis[u]++)continue;
        for(unsigned i=0;i<g[u].size();i++){
            int v=g[u][i].to,w=g[u][i].w;
            if(dis[u]+w<dis[v]){
            	dis[v]=dis[u]+w;
				Q.push(node(v,dis[v]));
			}
        }
    }
    return;
}
inline void solve() {
    cin>>n>>m>>C;
    for(int i=1,u,v,w;i<=m;i++){
    	cin>>u>>v>>w;
    	g[u].push_back(edge(v,w));
    	g[v].push_back(edge(u,w));
	}
	for(int i=1;i<=n;i++){
		cin>>val[i];
		g[i].push_back(edge(n+1,val[i]));
		g[n+2].push_back(edge(i,val[i]));
	}
	g[n+1].push_back(edge(n+2,C));
	n+=2;
	Dijkstra(1);
	for(int i=2;i<=n-2;i++)printf("%lld ",dis[i]);
	printf("\n");
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
