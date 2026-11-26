#include <bits/stdc++.h>
using namespace std;
const int N=1.01e6;
const long long inf=1e18;
int n,m,k,a[20][5100],ff[65536],F[65536][4];
long long f[65536];
long long w[20][20];
long long dis[20][65536];
int _l[65536];

inline int lb(int x){
	return x&(-x);
}

signed main(){
	scanf("%d%d%d",&n,&m,&k);
	for(int i=0;i<n;i++)_l[1<<i]=i;
	for(int i=0;i<=n;i++)for(int j=0;j<=n;j++)w[i][j]=inf;
	for(int i=0;i<n;i++)for(int j=1;j<=m;j++)scanf("%d",&a[i][j]);
	ff[0]=F[0][0]=F[0][1]=F[0][2]=F[0][3]=1e9;
	int I=1;
	while(I+3<=m){
		int ss,ls;
		for(unsigned s=1;s<(1u<<n);s++){
			ss=s^lb(s),ls=_l[lb(s)];
			F[s][0]=min(F[ss][0],a[ls][I]);
			F[s][1]=min(F[ss][1],a[ls][I+1]);
			F[s][2]=min(F[ss][2],a[ls][I+2]);
			F[s][3]=min(F[ss][3],a[ls][I+3]);
			f[s]+=F[s][0];
			f[s]+=F[s][1];
			f[s]+=F[s][2];
			f[s]+=F[s][3];
		}
		I+=4;
	}
	for(int t=I;t<=m;t++){
		for(unsigned s=1;s<(1u<<n);s++){
			ff[s]=min(ff[s^lb(s)],a[_l[lb(s)]][t]);
			f[s]+=ff[s];
		}
	}
	for(int i=1,u,v;i<=k;i++){
		long long len;
		scanf("%d%d%lld",&u,&v,&len);
		--u,--v;
		w[u][v]=min(w[u][v],len);
		w[v][u]=min(w[v][u],len);
	}
	for(int T=0;T<6;T++)for(int mid=0;mid<=n;mid++){
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++)w[i][j]=min(w[i][j],w[i][mid]+w[mid][j]); 
		}
	}
	for(int i=0;i<=n;i++)for(int j=0;j<(1<<n);j++)dis[i][j]=inf;
	dis[n][0]=0;
	for(int i=0;i<(1<<n);i++){
		for(int s=0;s<=n;s++)if(dis[s][i]<inf){
			for(int t=0;t<n;t++)if((i&(1<<t))==0){
				dis[t][i|(1<<t)]=min(dis[t][i|(1<<t)],dis[s][i]+w[s][t]);
			}
		}
	}
	long long ans=inf;
	for(int i=1;i<(1<<n);i++){
		for(int s=0;s<n;s++){
			ans=min(ans,dis[s][i]+w[s][n]+f[i]);
		}
	}
	printf("%lld\n",ans);
	return 0;
}
