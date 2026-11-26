#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,m,p[N],pre[N];
char s[N];
vector<int> a[N];

inline void solve() {
	cin>>n>>m;
	for(int i=1;i<=min(n,m);i++){
		a[i].resize(max(n,m)+1);
	}
	for(int i=1;i<=n;i++){
		scanf("%s",s+1);
		for(int j=1;j<=m;j++){
			if(n<=m)a[i][j]=(s[j]=='#'?1:0);
			else a[j][i]=(s[j]=='#'?1:0);
		}
	}
	if(m<n)swap(n,m);
	long long ans=0;
	for(int l=1;l<=n;l++){
		for(int i=1;i<=m;i++)p[i]=pre[i]=0;
		for(int r=l;r<=n;r++){
			for(int i=1,L1=0,L2=0;i<=m;i++){
				if(a[r][i]==0)p[i]=1;
				pre[i]=pre[i-1]+p[i];
				if(a[l][i]==0)L1=i;
				if(a[r][i]==0)L2=i;
				if(p[i])ans+=pre[min(L1,L2)];
			}
		}
	}
	printf("%lld\n",ans+1);
}
signed main() {
	
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
