#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 5.01e5,M=42,inf=1e9,mod=1000000007;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int prime[N],pr[N],pc;
int n,x,a[N],sum[2][M][M];
set<int> S;
vector<int> f[N];
inline void solve() {
    cin>>n>>x;
    for(int i=1;i<=n;i++){
    	cin>>a[i];
    	while(a[i]>1){
    		int v=pr[a[i]],c=0;
    		while(a[i]%v==0)a[i]/=v,++c;
    		f[v].push_back(c);
    		S.insert(v);
		}
	}
	int ans=1;
	for(auto v:S){
		int c=0;
		while(x%v==0)x/=v,++c;
		if(!c){
			int mul=1;
			for(auto x:f[v])mul+=x;
			(ans*=mul)%=mod;
		}
		else{
			int T=0;
			for(int mx=0;mx<=20;mx++){
				for(int s=0;s<=20+c;s++)sum[0][mx][s]=0;
			}
			sum[0][0][0]=1;
			for(auto x:f[v]){
				T^=1;
				for(int mx=0;mx<=20;mx++){
					for(int s=0;s<=20+c;s++)sum[T][mx][s]=0;
				}
				for(int mx=0;mx<=20;mx++){
					for(int s=0;s<=20+c;s++)if(sum[T^1][mx][s]){
						for(int _s=0;_s<=x&&s+_s<=20+c;_s++){
							(sum[T][max(mx,_s)][s+_s]+=sum[T^1][mx][s])%=mod;
						}
					}
				}
			}
			int mul=0;
			for(int mx=0;mx<=20;mx++){
				(mul+=sum[T][mx][mx+c])%=mod;
			}
			(ans*=mul)%=mod;
		}
		f[v].resize(0);
	}
	S.clear();
	if(x>1)ans=0;
	printf("%lld\n",ans);
}
signed main() {
	for(int i=2;i<N;i++){
        if(!pr[i])pr[i]=i,prime[++pc]=i;
        for(int j=1;j<=pc&&i*prime[j]<N;j++){
            pr[i*prime[j]]=prime[j];
            if(pr[i]==prime[j])break;
        }
    }
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
