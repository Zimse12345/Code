#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=3.01e3,mod=998244353;
int T,n,a[N],m,f[N][N];
vector<int> p[N];

signed main(){
	cin>>T;
	for(int i=1;i<N;i++){
		for(int j=i;j<N;j+=i)p[j].push_back(i);
	}
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			for(int j=1;j<=m;j++)f[i][j]=0;
		}
		if(a[1]>1){
			printf("0\n");
			continue;
		}
		f[1][1]=1;
		for(int i=2;i<=n;i++){
			for(int j=1;j<=m;j++)if(f[i-1][j]){
				for(unsigned k=0;k<p[j].size();k++){
					int x=p[j][k];
					if(a[i]!=0&&a[i]!=j+x)continue;
					if(j+x>m)continue;
					(f[i][j+x]+=f[i-1][j])%=mod;
				}
			}
		}
		int ans=0;
		for(int i=1;i<=m;i++)(ans+=f[n][i])%=mod;
		printf("%d\n",ans);
	}
    return 0;
}



