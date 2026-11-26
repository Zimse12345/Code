#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
#define lowbit(x) (x&-x)
using namespace std;
typedef long long LL;
const int N = 1.1e6,mod=998244353;
#define Mod mod
inline int fpow(long long x,int y=Mod-2){int z=1;
while(y){if(y&1)z=x*z%Mod;x=x*x%Mod,y/=2;}return z;}
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,X,a[N],b1[N],b2[N],n1,n2,ans,fac[N],Sum[N],popc[N],_l[N];
vector<int> t1[21],t2[21];
inline int sol(int val,int tag){
	if(tag&1){
		for(int i=0;i<=n1;i++){
			t1[i].resize(0);
		}
		for(int i=1;i<(1<<n1);i++){
			Sum[i]=Sum[i^lowbit(i)]+b1[_l[lowbit(i)]];
		}
		for(int i=0;i<(1<<n1);i++)t1[popc[i]].push_back(Sum[i]);
		for(int i=0;i<=n1;i++){
			sort(t1[i].begin(),t1[i].end());
		}
	}
	if(tag&2){
		for(int i=0;i<=n2;i++){
			t2[i].resize(0);
		}
		for(int i=1;i<(1<<n2);i++){
			Sum[i]=Sum[i^lowbit(i)]+b2[_l[lowbit(i)]];
		}
		for(int i=0;i<(1<<n2);i++)t2[popc[i]].push_back(Sum[i]);
		for(int i=0;i<=n2;i++){
			sort(t2[i].begin(),t2[i].end());
		}
	}
	int res=0;
	for(int p1=0;p1<=n1;p1++){
		for(int p2=0;p2<=n2;p2++){
			int sum=0,mul=fac[n-p1-p2-1]*fac[p1+p2]%mod;
			int s2=t2[p2].size()-1;
			for(unsigned s1=0;s1<t1[p1].size();s1++){
				while(s2>=0&&t1[p1][s1]+t2[p2][s2]>=X)--s2;
				if(s2<0)break;
//				printf("p1=%lld p2=%lld s1=%u s2=%lld\n",p1,p2,s1,s2);
				sum+=(s2+1);
			}
			(res+=sum%mod*mul)%=mod;
		}
	}
	return res*fpow(fac[n])%mod;
}
inline void solve() {
	fac[0]=1;
	for(int i=2,j=1;i<N;i*=2,++j)_l[i]=j;
	for(int i=1;i<N;i++)popc[i]=popc[i^lowbit(i)]+1;
	for(int i=1;i<N;i++)fac[i]=fac[i-1]*i%mod;
    cin>>n>>X;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i+=2){
    	n1=n2=0;
    	for(int j=1;j<=n;j++)if(i!=j){
    		if(j%2==0)b1[n1++]=a[j];
    		else b2[n2++]=a[j];
		}
		(ans+=a[i]%mod*sol(a[i],(i==1?3:2)))%=mod;
	}
	for(int i=2;i<=n;i+=2){
    	n1=n2=0;
    	for(int j=1;j<=n;j++)if(i!=j){
    		if(j%2==0)b1[n1++]=a[j];
    		else b2[n2++]=a[j];
		}
		(ans+=a[i]%mod*sol(a[i],(i==2?3:1)))%=mod;
	}
	(ans+=mod)%=mod;
	printf("%lld\n",ans);
    return; 
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
