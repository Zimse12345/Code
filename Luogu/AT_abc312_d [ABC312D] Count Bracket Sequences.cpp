#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=3.01e3,mod=998244353;
char s[N];
int f[N][N],n;

signed main(){
	scanf("%s",s+1);
	n=strlen(s+1);
	f[0][0]=1;
	for(int i=1;i<=n;i++){
		for(int j=0;j<n;j++)if(f[i-1][j]){
			if(s[i]!=')'){ // + (
				(f[i][j+1]+=f[i-1][j])%=mod;
			}
			if(s[i]!='('){ // + )
				if(j>0)(f[i][j-1]+=f[i-1][j])%=mod;
			}
		}
	}
	printf("%d\n",f[n][0]);
    return 0;
}



