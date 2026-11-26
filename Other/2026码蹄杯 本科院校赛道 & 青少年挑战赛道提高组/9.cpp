#include<bits/stdc++.h>
//#define int long long

using namespace std;
const int N=1.01e6;
int T,n,a[N];
int prime[N],cnt,pr[N];
set<int> s;
vector<int> p[N];

struct edge{
	int u,v;
	long long w;
	edge(int u=0,int v=0,long long w=0):u(u),v(v),w(w){}
	bool operator < (const edge& _)const{return w<_.w;}
}e[N*5];
int ec=0;
int fa[N];

int Find(int x){
	if(fa[x]!=x)fa[x]=Find(fa[x]);
	return fa[x];
}

signed main( ){
	for(int i=2;i<N;i++){
		if(!pr[i]){
			pr[i]=i,prime[++cnt]=i;
			for(int j=i;j<N;j+=i)if(!pr[j])pr[j]=i;
		}
	}
	scanf("%d",&T);
	while(T--){
		scanf("%d",&n);
		s.clear();
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			int x=a[i],y=0;
			while(x>1){
				y=pr[x];
				while(pr[x]==y)x/=y;
				s.insert(y);
				p[y].push_back(i);
			}
		}
		ec=0;
		for(auto x:s){
			for(unsigned i=0;i+1<p[x].size();i++){
				int u=p[x][i],v=p[x][i+1];
				e[++ec]=edge(u,v,1ll*x*(v-u));
			}
			p[x].resize(0);
		}
		for(int i=1;i<=n;i++)fa[i]=i;
		sort(e+1,e+ec+1);
		int nn=n;
		long long ans=0;
		for(int i=1;i<=ec&&nn>1;i++){
			int u=Find(e[i].u),v=Find(e[i].v);
			if(u!=v){
				ans=e[i].w;
				fa[v]=u,--nn;
			}
		}
		if(nn>1)ans=-1;
		printf("%lld\n",ans);
	}
    return 0;
}
