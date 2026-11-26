#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int n,A[N][2],f[N][2]; 

signed main(){
	cin>>n;
	f[0][0]=1;
	for(int i=1;i<=n;i++){
		cin>>A[i][0]>>A[i][1];
		for(int x=0;x<2;x++){
			for(int y=0;y<2;y++){
				if(A[i][x]!=A[i-1][y]){
					(f[i][x]+=f[i-1][y])%=mod;
				}
			}
		}
	}
	printf("%d\n",(f[n][0]+f[n][1])%mod);
    return 0;
}



