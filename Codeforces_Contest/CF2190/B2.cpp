#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
typedef long long LL;
const int N = 1e2 + 10,mod=998244353;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n;
char s[N];
int f[N][N][4],g[N][N][4];
inline void solve() {
    cin>>n;
    for(int i=0;i<=n;i++){
    	for(int j=0;j<=n;j++){
    		for(int k=0;k<4;k++)f[i][j][k]=g[i][j][k]=0;
		}
	}
    scanf("%s",s+1);
    f[0][0][0]=1;
    for(int i=1;i<=n;i++){
    	for(int j=0;j<=n;j++){
    		for(int k=0;k<4;k++)if(f[i-1][j][k]){
    			(f[i][j][k]+=f[i-1][j][k])%=mod;
    			(g[i][j][k]+=g[i-1][j][k])%=mod;
    			int _j=j+(s[i]=='('?1:-1);
    			if(_j<0)continue;
    			int _k=k;
    			if(k==0&&s[i]==')')++_k;
    			if(k>0&&s[i]=='(')_k=min(k+1,3);
    			(f[i][_j][_k]+=f[i-1][j][k])%=mod;
    			(g[i][_j][_k]+=g[i-1][j][k])%=mod;
    			(g[i][_j][_k]+=f[i-1][j][k])%=mod;
			}
		}
	}
	int ans=(g[n][0][3]-f[n][0][3]*2)%mod;
	(ans+=mod)%=mod;
	printf("%d\n",ans);
    return;
}
int main() {
    int _ = 1;cin>>_;
    while (_--) solve();
    return 0;
}
