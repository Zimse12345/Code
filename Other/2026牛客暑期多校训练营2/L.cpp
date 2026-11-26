#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=(1<<22),mod=998244353;
int n,p[N],_p[N],ps[N];
int pc[N],f[N][2],g[N][2],to[N],S[N];

inline int lb(int x){
	return x&(-x);
}

signed main(){
	cin>>n;
	S[0]=(1<<n)-2;
	for(int i=0;i<n;i++){
		cin>>p[i],--p[i];
		_p[p[i]]=i;
		ps[1<<p[i]]=(1<<i);
		if(i>0)S[i]=(S[i-1]^(1<<i));
	}
	for(int i=1;i<(1<<n);i++){
		pc[i]=pc[i^lb(i)]+1;
		to[i]=to[i^lb(i)]+ps[lb(i)];
	}
	f[0][0]=f[0][1]=1000;
	g[0][0]=g[0][1]=1;
	for(int i=0;i<(1<<n);i++){
		for(int j=0;j<n;j++)if(!(i&(1<<j))){
			int _i=(i^(1<<j));
			int d[2]={pc[S[j]&i],pc[S[_p[j]]&to[i]]};
			int v[2]={f[i][0]+(d[0]-d[1]),f[i][1]+(d[1]-d[0])};
			for(int t=0;t<2;t++){
				if(v[t]>f[_i][t])f[_i][t]=v[t],g[_i][t]=0;
				if(v[t]==f[_i][t])(g[_i][t]+=g[i][t])%=mod;
			}
		}
	}
	int m=(1<<n)-1;
	int ans=g[m][0]+g[m][1];
	if(f[m][0]<f[m][1])ans=g[m][1];
	if(f[m][1]<f[m][0])ans=g[m][0];
	if(f[m][0]==1000&&f[m][1]==1000)ans/=2;
	printf("%d\n",ans%mod);
    return 0;
}



