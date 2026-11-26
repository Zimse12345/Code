#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 512;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,m,k,pre[N][N],t[N*N];
char s[N][N];
inline void solve() {
    cin>>n>>m>>k;
    for(int i=1;i<=n;i++){
    	scanf("%s",s[i]+1);
    	for(int j=1;j<=m;j++){
    		pre[i][j]=pre[i][j-1];
    		if(s[i][j]=='1')++pre[i][j];
		}
	}
	int ans=0;
	for(int l=1;l<=m;l++){
		for(int r=l;r<=m;r++){
			t[0]=1;
			for(int i=1,v=0;i<=n;i++){
				v+=pre[i][r]-pre[i][l-1];
				if(v>=k)ans+=t[v-k];
				++t[v];
			}
			for(int i=1,v=0;i<=n;i++){
				v+=pre[i][r]-pre[i][l-1];
				t[v]=0;
			}
		}
	}
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;
//    cin>>_; 
    while (_--) solve();
    return 0;
}
