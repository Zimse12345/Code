#include <bits/stdc++.h>
using namespace std;
const int N=1.01e6;
const int dx[4]={1,-1,0,0},dy[4]={0,0,1,-1};

struct edge{
	int from,to,ne;
}e[N*2];
int head[N],ecnt=1,S;

struct Node{
	int x,y;
	Node(int x=0,int y=0):x(x),y(y){}
	bool operator < (const Node& _)const{
		if(x==_.x)return y<_.y;
		return x<_.x;
	}
}P[N];
int nc,_nc;
map<Node,int> MP;


vector<int> g[N];
struct Tarjan{
	int n,dfn[N],low[N],tot;
	int stk[N],instk[N],top;
	int scc[N],sz[N],cnt;
	void tarjan(int x){
		low[x]=dfn[x]=++tot;
		stk[++top]=x,instk[x]=1;
		for(int i=head[x];i;i=e[i].ne){
			int y=e[i].to;
			if(!dfn[y])tarjan(y),low[x]=min(low[x],low[y]);
			else if(instk[y])low[x]=min(low[x],dfn[y]);
		}
		if(dfn[x]==low[x]){
			int y;
			cnt++;
			do{
				y=stk[top--];
				instk[y]=0;
				scc[y]=cnt,sz[cnt]++;
			}while(y!=x);
		}
	}
	void work(int _n){
		n=_n;
		for(int i=1;i<=n;i++)if(!dfn[i])tarjan(i);
	}
	void build(){
		for(int x=1;x<=n;x++){
			for(int i=head[x];i;i=e[i].ne){
				int y=e[i].to;
				if(scc[x]!=scc[y])g[scc[x]].push_back(scc[y]);
			}
		}
	}
}tar;
map<int,int> mp;

struct node{
	int id,p;
	node(int id=0,int p=0):id(id),p(p){}
	bool operator < (const node& _)const{return p<_.p;}
};
vector<node> X[N],Y[N];

int x[N],y[N],ix[N],iy[N],val[N],nn,V;


void add(int x,int y){
	if(y==0||x==y)return;
//	printf("x=%d y=%d  (%d %d) -> (%d %d)\n",x,y,val[P[x].x],val[P[x].y],val[P[y].x],val[P[y].y]);
	e[++ecnt]={x,y,head[x]};
	head[x]=ecnt;
}

inline int findL(vector<node>& vec,int v,int tag){
	int L=0,R=vec.size(),res=0;
	--R;
	while(L<=R){
		int mid=(L+R)/2;
		if(vec[mid].p<v)res=vec[mid].id,L=mid+1;
		else R=mid-1;
	}
	if(res){
		
//	printf("res=%d tag=%d v=%d\n",res,tag,val[v]);
		if(tag)return MP[Node(x[res]+1,y[res])];
		return MP[Node(x[res],y[res]+1)];
	}
	return res;
}

inline int findR(vector<node>& vec,int v,int tag){
	int L=0,R=vec.size(),res=0;
	--R;
	while(L<=R){
		int mid=(L+R)/2;
		if(vec[mid].p>v)res=vec[mid].id,R=mid-1;
		else L=mid+1;
	}
	if(res){
		
		if(tag)return MP[Node(x[res]-1,y[res])];
		return MP[Node(x[res],y[res]-1)];
	}
	return res;
}

void Add(int px,int py,int id){
	add(id,findL(X[px],py,0));
	add(id,findR(X[px],py,0));
	add(id,findL(Y[py],px,1));
	add(id,findR(Y[py],px,1));
	return;
}

vector<int> G[N];
int indeg[N],Vis[N];
void dfs(int u){
	if(Vis[u]++)return;
	for(unsigned i=0;i<g[u].size();i++){
		int v=g[u][i];
		++indeg[v];
		G[u].push_back(v);
		dfs(v);
	}
	return;
}
queue<int> q;
int F[N];

signed main(){
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		ix[i]=x[i],iy[i]=y[i];
		val[++nn]=x[i];
		val[++nn]=y[i];
		val[++nn]=x[i]-1;
		val[++nn]=x[i]+1;
		val[++nn]=y[i]-1;
		val[++nn]=y[i]+1;
	}
	val[++nn]=0;
	sort(val+1,val+nn+1);
	for(int i=1;i<=nn;i++)if(i==1||val[i]!=val[i-1])mp[val[i]]=++V,val[V]=val[i];
	for(int i=1;i<=n;i++){
		x[i]=mp[x[i]];
		y[i]=mp[y[i]];
		for(int j=0;j<4;j++){
			P[++nc]=Node(x[i]+dx[j],y[i]+dy[j]);
		}
	}
	P[++nc]=Node(mp[0],mp[0]);
	sort(P+1,P+nc+1);
	for(int i=1;i<=nc;i++)if(i==1||P[i].x!=P[i-1].x||P[i].y!=P[i-1].y){
		P[++_nc]=P[i];
	}
	for(int i=1;i<=_nc;i++){
		MP[P[i]]=i;
//		printf("P(%d,%d)\n",P[i].x,P[i].y);
		if(P[i].x==mp[0]&&P[i].y==mp[0])S=i;
	}
	for(int i=1;i<=n;i++){
		X[x[i]].push_back(node(i,y[i]));
//		printf("Y[%d].pb(%d)\n",val[y[i]]);
		Y[y[i]].push_back(node(i,x[i])); 
	}
	for(int i=1;i<=V;i++){
		sort(X[i].begin(),X[i].end());
		sort(Y[i].begin(),Y[i].end());
	}
	for(int i=1;i<=_nc;i++)Add(P[i].x,P[i].y,i);
	tar.work(_nc);
	tar.build();
	S=tar.scc[S];
	dfs(S);
	q.push(S);
	int ans=tar.sz[S];
	F[S]=tar.sz[S];
	while(!q.empty()){
		int u=q.front();
		q.pop();
		for(unsigned i=0;i<G[u].size();i++){
			int v=G[u][i];
			F[v]=max(F[v],F[u]+tar.sz[v]);
			--indeg[v];
			if(!indeg[v])q.push(v);
			ans=max(ans,F[v]);
		}
	}
	printf("%d\n",ans);
	return 0;
}
