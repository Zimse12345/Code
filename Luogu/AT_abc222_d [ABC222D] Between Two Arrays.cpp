#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=3.01e3,mod=998244353;
int n,a[N],b[N],f[N][N];

signed main(){
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>b[i];
	f[0][0]=1;
	for(int i=1;i<=n;i++){
		for(int y=1;y<N;y++)(f[i-1][y]+=f[i-1][y-1])%=mod;
		for(int x=a[i];x<=b[i];x++){
			//y in [a[i-1],min(b[i-1],x)]
			int L=a[i-1],R=min(b[i-1],x);
			if(L<=R)f[i][x]=(mod+f[i-1][R]-f[i-1][L-1])%mod;
		}
	}
	int ans=0;
	for(int x=0;x<N;x++)(ans+=f[n][x])%=mod;
	printf("%d\n",ans);
    return 0;
}



