#include <bits/stdc++.h>
#define int long long
#define inv fpow
using namespace std;

const int N=1.01e6,mod=998244353;
int n,ans[N],t[N],val[N],suf[N]; 
vector<int> upt[N];

inline int fpow(long long x,int y=mod-2){int z=1;while(y){if(y&1)z=
x*z%mod;x=x*x%mod,y/=2;}return z;}

signed main(){
	cin>>n;
	if(n==1){
		printf("1\n");
		return 0;
	}
	ans[1]=1;
	for(int i=2;i<n;i++)(ans[1]*=i)%=mod;
	int Mul=1;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j+=i)upt[j].push_back(i);
		t[i]=1/i+1;
		val[i]=n-t[i]+2-i;
		(Mul*=val[i])%=mod;
	}
	for(int i=2;i<n;i++){
		for(unsigned j=0;j<upt[i].size();j++){
			int x=upt[i][j];
			t[x]=i/x+1;
			(Mul*=inv(val[x]))%=mod;
			val[x]=n-t[x]+2-x;
			(Mul*=val[x])%=mod; 
		}
		for(unsigned j=0;j<upt[i].size();j++){
			int x=upt[i][j];
			(ans[x]+=Mul*inv(val[x]))%=mod;
		}
	}
	for(int i=n;i<=n;i++){
		for(int j=1;j<=n;j++){
			t[j]=i/j+1;
			val[j]=n-t[j]+2-j;
		}
		suf[n+1]=1;
		for(int j=n;j>=1;j--)suf[j]=suf[j+1]*val[j]%mod;
		for(int j=1,pre=1;j<=n;j++){
			if(i%j==0)(ans[j]+=pre*suf[j+1])%=mod;
			(pre*=val[j])%=mod;
		}
	}
	for(int i=1;i<=n;i++)printf("%lld\n",ans[i]);
    return 0;
}



