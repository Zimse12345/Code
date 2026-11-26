#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=256,mod=998244353;
int n,k,dp[N][N];

signed main(){
	cin>>n>>k;
	dp[0][0]=1;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			dp[i][j]=dp[i-1][j-1]+dp[i-j][j];
		}
	}
	printf("%lld\n",dp[n][k]);
    return 0;
}



