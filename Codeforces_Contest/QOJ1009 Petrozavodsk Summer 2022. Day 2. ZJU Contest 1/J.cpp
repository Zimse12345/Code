#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=70,mod=998244353;
int n,k,t,f[N][N][N*N],C[N][N];

inline int s(int x){
	return x*(x-1)/2;
}

signed main(){
	C[0][0]=1;
	for(int i=1;i<N;i++){
		C[i][0]=1;
		for(int j=1;j<N;j++)C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	}
	cin>>n>>k>>t;
	for(int i=0;i<=n;i++)f[0][i][s(i+1)]=C[n][i];
	for(int i=1;i<k;i++){
		for(int p=0;p<=n;p++){
			for(int q=0;p+q<=n;q++){
				int ad=s(q),mx=min(s(p+1),t-ad);
				for(int x=0;x<=mx;x++){
					(f[i][p+q][x+ad]+=1ll*f[i-1][p][x]*C[n-p][q]%mod)%=mod;
				}
			}
		}
	}
	printf("%d\n",f[k-1][n][t]);
    return 0;
}



