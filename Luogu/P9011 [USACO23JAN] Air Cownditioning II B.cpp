#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int n,m,h[N],a[N],b[N],p[N],co[N],x[N],ans=1e9,t[N]; 

void dfs(int id,int cost){
	if(id<m){
		//1~id id+1
		x[id+1]=0;
		dfs(id+1,cost);
		x[id+1]=1;
		for(int i=a[id+1];i<=b[id+1];i++)t[i]+=p[id+1];
		dfs(id+1,cost+co[id+1]);
		for(int i=a[id+1];i<=b[id+1];i++)t[i]-=p[id+1];
	}
	else{
//		for(int i=1;i<=100;i++)t[i]=0;
//		for(int i=1;i<=m;i++)if(x[i]==1){
//			for(int j=a[i];j<=b[i];j++)t[j]+=p[i];
//		}
		int tag=0;
		for(int i=1;i<=100;i++)if(t[i]<h[i])tag=1;
		if(tag==0)ans=min(ans,cost);
	}
}

signed main(){
	cin>>n>>m;
	for(int i=1,s,t,c;i<=n;i++){
		cin>>s>>t>>c;
		for(int j=s;j<=t;j++)h[j]=max(h[j],c);
	}
	//h[i] 
	for(int i=1;i<=m;i++)cin>>a[i]>>b[i]>>p[i]>>co[i];
	dfs(0,0);
	printf("%d\n",ans);
    return 0;
}



