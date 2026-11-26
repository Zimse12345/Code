#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6,M=70,mod=998244353;
int n,mp[256],V,a[N],f[M][M][4],cnt[N][M],g[N];
char s[N];

inline int calc(int x){
	return x*(x-1)/2;
}

signed main(){
	for(char i='a';i<='z';i++)mp[signed(i)]=++V;
	for(char i='A';i<='Z';i++)mp[signed(i)]=++V;
	for(char i='0';i<='9';i++)mp[signed(i)]=++V;
	scanf("%s",s+1);
	n=strlen(s+1);
	for(int i=1;i<=n;i++)a[i]=mp[signed(s[n-i+1])];
	
	for(int i=n;i>=1;i--){
		for(int j=1;j<=V;j++)cnt[i][j]=cnt[i+1][j];
		g[i]=g[i+1]+cnt[i][a[i]];
		++cnt[i][a[i]];
	}
	int ans=0;
	f[0][0][0]=1;
	for(int i=1;i<=n;i++){
		for(int c=1;c<=V;c++)if(c!=a[i]){
			int tot=n-i-cnt[i+1][c]-cnt[i+1][a[i]];
			int k=(calc(tot)-g[i+1]+calc(cnt[i+1][c])+calc(cnt[i+1][a[i]]))%mod;
			(ans+=f[c][a[i]][3]*k)%=mod;
			(f[a[i]][c][3]+=f[a[i]][c][2])%=mod;
			(f[c][a[i]][2]+=f[c][0][1])%=mod;
		}
		(f[a[i]][0][1]+=1)%=mod;
	}
	ans=(ans%mod+mod)%mod;
	printf("%lld\n",ans);
    return 0;
}



