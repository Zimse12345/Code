#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int n,k,d,f[N][2];

signed main(){
	cin>>n>>k>>d;
	f[0][0]=1;
	for(int i=0;i<n;i++){
		for(int x=1;x<=k;x++)if(i+x<=n){
			(f[i+x][x>=d?1:0]+=f[i][0])%=mod;
			(f[i+x][1]+=f[i][1])%=mod;
		}
	}
	printf("%d\n",f[n][1]);
    return 0;
}



