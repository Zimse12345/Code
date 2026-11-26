#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=512,mod=998244353;
int n,m,px[N*N],py[N*N],u[N][N],d[N][N],ans[N*N];
int U[N],D[N],su[N],sd[N],sud[N];

signed main(){
	cin>>n>>m;
	for(int i=1;i<=n*m;i++)cin>>px[i]>>py[i];
	ans[0]=n*m*(n+1)*(m+1)/4;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			u[i][j]=i,d[i][j]=n-i+1;
		}
	}
	for(int id=1;id<=n*m;id++){
		ans[id]=ans[id-1];
		
		int x=px[id],y=py[id];
		U[y]=u[x][y],D[y]=d[x][y];
		for(int i=y+1;i<=m;i++){
			U[i]=min(U[i-1],u[x][i]);
			D[i]=min(D[i-1],d[x][i]);
		}
		for(int i=m;i>=y;i--){
			su[i]=su[i+1]+U[i];
			sd[i]=sd[i+1]+D[i];
			sud[i]=sud[i+1]+U[i]*D[i];
		}
		for(int i=y-1;i>=1;i--){
			U[i]=min(U[i+1],u[x][i]);
			D[i]=min(D[i+1],d[x][i]);
		}
		
		for(int i=y,pu=y,pd=y;i>=1;i--){
			while(pu<m&&U[pu+1]>=U[i])++pu;
			while(pd<m&&D[pd+1]>=D[i])++pd;
			ans[id]-=(min(pu,pd)-y+1)*U[i]*D[i]+sud[max(pu,pd)+1];
			if(pd<pu)ans[id]-=U[i]*(sd[pd+1]-sd[pu+1]);
			if(pu<pd)ans[id]-=D[i]*(su[pu+1]-su[pd+1]);
		}
		
		for(int i=1;i<=n;i++){
			if(i-u[i][y]<x&&x<=i)u[i][y]=i-x;
			if(i<=x&&x<i+d[i][y])d[i][y]=x-i;
		}
		printf("%lld\n",ans[id]);
	}
    return 0;
}



