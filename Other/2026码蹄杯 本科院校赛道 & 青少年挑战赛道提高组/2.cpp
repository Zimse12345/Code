#include<bits/stdc++.h> 
#define int long long

using namespace std;
const int N=3.01e5;
int n,K,uu[N],vv[N],tt[N],val[N],V;
map<int,int> mp;
struct edge{
	int to,len;
	edge(int to=0,int len=0):to(to),len(len){}
};
vector<edge> g[N];

int dep[N],cnt[N],fa[N],son[N],dfn[N],tp[N],Ti; 
void dfs(int u,int from){
	cnt[u]=1;
	fa[u]=from;
	for(unsigned i=0;i<g[u].size();i++){
		int v=g[u][i].to;
		if(v==from)continue;
		dep[v]=dep[u]+g[u][i].len;
		dfs(v,u);
		cnt[u]+=cnt[v];
		if(cnt[son[u]]<cnt[v])son[u]=v;
	}
	return;
}

void dfs2(int u,int t){
	dfn[u]=++Ti;
	tp[u]=t;
	if(son[u])dfs2(son[u],t);
	for(unsigned i=0;i<g[u].size();i++){
		int v=g[u][i].to;
		if(v==fa[u]||v==son[u])continue;
		dfs2(v,v);
	}
	return;
}

inline int getdis(int u,int v){
	int res=0;
	while(tp[u]!=tp[v]){
		if(dep[tp[u]]<dep[tp[v]])swap(u,v);
		res+=dep[u]-dep[fa[tp[u]]],u=fa[tp[u]];
//		printf("%lld %lld\n",u,v);
	}
	if(dep[u]<dep[v])swap(u,v);
	return res+dep[u]-dep[v];
}

#define Lid (id<<1)
#define Rid (Lid|1)
#define M ((L+R)/2)
vector<int> e[N*4];
void update(int id,int L,int R,int l,int r,int x){
	if(l<=L&&r>=R)e[id].push_back(x);
	else if(r<L||R<l)return;
	else{
		update(Lid,L,M,l,r,x);
		update(Rid,M+1,R,l,r,x);
	}
	return;
}

struct node{
	int *ptr;
	int _val;
	node(int *ptr=0,int _val=0):ptr(ptr),_val(_val){}
}stk[N*4];
int top;

int pr[N],p1[N],p2[N],Len[N],sz[N],ans;
inline int Find(int x){
	if(x!=pr[x])return Find(pr[x]);
	return x;
}
void sol(int id,int L,int R){
	int _top=top;
	for(unsigned i=0;i<e[id].size();i++){
		int u=uu[e[id][i]],v=vv[e[id][i]];
		u=Find(u),v=Find(v);
		if(u!=v){
			if(sz[u]<sz[v])swap(u,v);
			int _p1=p1[u],_p2=p2[u],_len=Len[u],_d=0;
			if(_len<Len[v])_p1=p1[v],_p2=p2[v],_len=Len[v];
			_d=getdis(p1[u],p1[v]);
			if(_len<_d)_p1=p1[u],_p2=p1[v],_len=_d;
			_d=getdis(p1[u],p2[v]);
			if(_len<_d)_p1=p1[u],_p2=p2[v],_len=_d;
			_d=getdis(p2[u],p1[v]);
			if(_len<_d)_p1=p2[u],_p2=p1[v],_len=_d;
			_d=getdis(p2[u],p2[v]);
			if(_len<_d)_p1=p2[u],_p2=p2[v],_len=_d;
			stk[++top]=node(&pr[v],pr[v]);
			stk[++top]=node(&p1[u],p1[u]);
			stk[++top]=node(&p2[u],p2[u]);
			stk[++top]=node(&Len[u],Len[u]);
			pr[v]=u,p1[u]=_p1,p2[u]=_p2,Len[u]=_len;
			ans=max(ans,_len);
		}
	}
	if(L<R){
		sol(Lid,L,M);
		sol(Rid,M+1,R);
	}
	while(top>_top){
		int *p=stk[top].ptr;
		(*p)=stk[top]._val;
		--top;
	}
	return;
}

signed main(){
	scanf("%lld%lld",&n,&K);
	for(int i=1,u,v,w,t;i<n;i++){
		scanf("%lld%lld%lld%lld",&u,&v,&w,&t);
		g[u].push_back(edge(v,w));
		g[v].push_back(edge(u,w));
		uu[i]=u,vv[i]=v,tt[i]=t,val[i]=t;
//		update(1,1,V,t,t+K-1,i);
	}
	sort(val+1,val+n);
	for(int i=1;i<n;i++)if(val[i]!=val[i-1]){
		val[++V]=val[i];
		mp[val[i]]=V;
	}
	for(int i=1;i<n;i++){
		int l=mp[tt[i]],r=l;
		int L=r+1,R=V;
		while(L<=R){
			if(val[M]-val[l]<=K)r=M,L=M+1;
			else R=M-1;
		}
		update(1,1,V,l,r,i);
	}
	dfs(1,0);
	dfs2(1,1);
	for(int i=1;i<=n;i++){
		pr[i]=p1[i]=p2[i]=i;
		sz[i]=1;
	}
	sol(1,1,V);
	printf("%lld\n",ans);
    return 0;
}
