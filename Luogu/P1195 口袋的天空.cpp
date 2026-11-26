#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int n,m,k,fa[N],sz[N]; 
struct edge{
	int u,v,t;
	edge(int u=0,int v=0,int t=0):u(u),v(v),t(t){}
	bool operator < (const edge& _)const{return t<_.t;}
}e[N];

inline int Find(int x){
	if(x!=fa[x])fa[x]=Find(fa[x]);
	return fa[x];
}

signed main(){
	scanf("%d%d%d",&n,&m,&k);
	for(int i=1;i<=n;i++)fa[i]=i,sz[i]=1;
	for(int i=1;i<=m;i++)scanf("%d%d%d",&e[i].u,&e[i].v,&e[i].t);
	sort(e+1,e+m+1);
	int sum=0,ans=0;
	if(k==n){
		printf("0\n");
		return 0;
	}
	for(int i=1,cnt=n;i<=m;i++){
		int x=Find(e[i].u);
		int y=Find(e[i].v);
		if(x!=y){
			if(sz[x]<sz[y])swap(x,y);
			fa[y]=x,sz[x]+=sz[y],--cnt;
			sum+=e[i].t;
		}
		if(cnt==k){
			ans=1;
			break;
		}
	}
	if(ans)printf("%d\n",sum);
	else printf("No Answer\n");
    return 0;
}



