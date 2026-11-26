#include <bits/stdc++.h>
using namespace std;
const int N=1.01e6,inf=1e9;

struct edge{
	int from,to,ne;
	int cap,cost;
}e[N];
int head[N],ecnt=1;

void add(int x,int y,int cap,int cost){
	e[++ecnt]={x,y,head[x],cap,cost};
	head[x]=ecnt;
}

struct MCMF{
	int n,s,t;
	int dis[N],flow,mcost;
	int cur[N];
	bool vis[N];
	vector<pair<int,int> > res;
	void init(int n){
		this->n =n;
		for(int i=0;i<=n;++i)head[i]=0;
		ecnt=1;
	}
	void addedge(int from,int to,int cap,int cost){
		add(from,to,cap,cost);
		add(to,from,0,-cost); 
	}
	bool spfa(){
		for(int i=0;i<=n;i++)dis[i]=inf,vis[i]=0;
		queue<int> q;
		q.push(s);
		dis[s]=0,vis[s]=1;
		while(!q.empty()){
			int x=q.front();
			q.pop();
			vis[x]=0;
			for(int i=head[x];i;i=e[i].ne){
				int y=e[i].to;
				int cap=e[i].cap,cost=e[i].cost;
				if(cap>0&&dis[y]>dis[x]+cost){
					dis[y]=dis[x]+cost;
					if(!vis[y])q.push(y);
					vis[y]=1;
				}
			}
		}
		return dis[t]!=inf;
	}
	int dfs(int x,int flow=inf){
		if(x==t)return flow;
		int ans=0;
		vis[x]=1;
		for(int i=cur[x];i&&flow;i=e[i].ne){
			int y=e[i].to;
			int cap=e[i].cap,cost=e[i].cost;
			cur[x]=i;
			if(!vis[y]&&cap>0&&dis[y]==dis[x]+cost){
				int f=dfs(y,min(flow,cap));
				if(!f)dis[y]=inf;
				e[i].cap-=f,e[i^1].cap+=f;
				ans+=f,mcost+=f*cost,flow-=f;
			}
		}
		vis[x]=0;
		return ans;
	}
	pair<int,int> work(int s,int t,int limit=inf){
		this->s = s,this->t=t;
		slope(limit);
		return res.back();
	}
	int slope(int limit){
		flow=0,mcost=0;
		res.clear();
		res.push_back({0,0});
		while(limit>0&&spfa()){
			memcpy(cur,head,sizeof(int)*(n+1));
			int now=0;
			while(now=dfs(s,limit)){
				flow+=now;
				res.push_back({flow,mcost});
			}
		}
		return flow;
	}
	int solve(int flow){
		auto it=upper_bound(res.begin(),res.end(),make_pair(flow,inf));
		if(it->first == flow)return it->second;
		int f1=prev(it)->first;
		int c1=prev(it)->second;
		int f2=it->first;
		int c2=it->second;
		int cost = c1+(c2-c1)*(flow-f1)/(f2-f1);
		return cost;
	}
}mcmf;

signed main(){
	int n,m,k,l;
	cin>>n>>m>>k>>l;
	int tot=n+m*2+2;
	mcmf.init(tot),mcmf.s=tot-1,mcmf.t=tot;
	for(int i=1,x;i<=k;i++)cin>>x,mcmf.addedge(tot-1,x,1,0);
	for(int i=1,x;i<=l;i++)cin>>x,mcmf.addedge(x,tot,1,0);
	for(int i=1;i<=m;i++){
		int u=n+i*2-1,v=u+1;
		int c,p,q;
		cin>>c>>p>>q;
		mcmf.addedge(u,v,c,1);
		for(int j=1,x;j<=p;j++)cin>>x,mcmf.addedge(x,u,inf,0);
		for(int j=1,x;j<=q;j++)cin>>x,mcmf.addedge(v,x,inf,0);
	}
	int f=mcmf.slope(k);
	if(f!=k)printf("-1\n");
	else printf("%d\n",mcmf.solve(k));
	return 0;
}
