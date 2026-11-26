#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 2400,mod=998244353;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,p[N],cnt,fac[17],ans;
int L[N][17][N],R[N][17][N];
map<int,int> mp;
//map<int,signed> R[2][16];

inline void solve() {
	fac[0]=1;
	for(int i=1;i<16;i++)fac[i]=fac[i-1]*i%mod;
	cin>>n;
	if(n==1){
		printf("1\n");
		return;
	}
    for(int i=1;i*i<=n;i++)if(n%i==0){
    	p[++cnt]=i;
    	if(n/i!=i)p[++cnt]=n/i;
	}
	sort(p+1,p+cnt+1);
	for(int i=1;i<=cnt;i++)mp[p[i]]=i;
	p[cnt+1]=p[cnt];
	L[0][0][mp[1]]=1,R[cnt+1][0][mp[1]]=1;
	for(int i=1;i<=cnt;i++){
		for(int j=0;j<15;j++){
			for(int x=1;x<=cnt;x++)if(L[i-1][j][x]){
				(L[i][j][x]+=L[i-1][j][x])%=mod;
				if((n/p[x])%p[i]!=0)continue;
				int _v=p[x]*p[i];
				(L[i][j+1][mp[_v]]+=L[i-1][j][x])%=mod;
			}
		}
	}
	for(int i=cnt;i>=1;i--){
		for(int j=0;j<15;j++){
			for(int x=1;x<=cnt;x++)if(R[i+1][j][x]){
				int rv=R[i+1][j][x];
				(R[i][j][x]+=rv)%=mod;
				if((n/p[x])%p[i]!=0)continue;
				int _v=p[x]*p[i];
				if(n%_v==0)(R[i][j+1][mp[_v]]+=rv)%=mod;
				int _n=n/p[x];
				if(_n%p[i]==0){
					for(int l=0;l+j<15;l++){
						int tot=1ll*L[i-1][l][mp[_n/p[i]]]*rv%mod;
						(ans+=tot*fac[l+j+1]%mod*p[i])%=mod;
					}
				}
			}
//			for(map<int,signed>::iterator it=R[T][j].begin();it!=R[T][j].end();it++){
//				(R[T^1][j][it->first]+=(it->second))%=mod;
//				int _v=(it->first)*p[i];
//				if(n%_v==0)(R[T^1][j+1][_v]+=(it->second))%=mod;
//				int _n=n/(it->first);
//				if(_n%p[i]==0){
//					for(int l=0;l+j<14;l++){
//						int tot=1ll*L[i-1][l][mp[_n/p[i]]]*(it->second)%mod;
//						(ans+=tot*fac[l+j+1]%mod*p[i])%=mod;
//					}
//				}
//			}
//			R[T][j].clear();
//			L[i][j].clear();
		}
	}
//	for(int i=1;i<=cnt;i++){
//		int _n=n/p[i];
//		for(int j=1;j<=cnt;j++)if(_n%p[j]==0){
//			for(int l=0;l<15;l++){
//				for(int r=0;l+r<15;r++){
//						int tot=1ll*L[i-1][l][p[j]]*R[i+1][r][_n/p[j]]%mod;
//						(ans+=tot*fac[l+r+1]%mod*p[i])%=mod;
//				}
//			}
//		}
//	}
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;
//    cin>>_; 
    while (_--) solve();
    return 0;
}
