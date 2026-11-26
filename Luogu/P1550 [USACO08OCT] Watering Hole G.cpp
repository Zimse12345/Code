#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int n,m,fa[N],sz[N]; 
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
	scanf("%d",&n);
	for(int i=1,w;i<=n;i++){
		scanf("%d",&w);
		e[++m]=edge(0,i,w);
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			int w=0;
			scanf("%d",&w);
			//i-j w
			if(i<j)e[++m]=edge(i,j,w); 
		}
	}
	for(int i=0;i<=n;i++)fa[i]=i,sz[i]=1;
	sort(e+1,e+m+1);
	int sum=0,ans=0;
	for(int i=1,cnt=n+1;i<=m;i++){
		int x=Find(e[i].u);
		int y=Find(e[i].v);
		if(x!=y){
			if(sz[x]<sz[y])swap(x,y);
			fa[y]=x,sz[x]+=sz[y],--cnt;
			sum+=e[i].t;
		}
		if(cnt==1){
			ans=1;
			break;
		}
	}
	if(ans)printf("%d\n",sum);
	else printf("orz\n");
    return 0;
}



