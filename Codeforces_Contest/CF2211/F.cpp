#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=2.01e6,mod=676767677;
int T,n,m,ans,fac[N],ifac[N];

inline int fpow(long long x,int y=mod-2){int z=1;
while(y){if(y&1)z=x*z%mod;x=x*x%mod,y/=2;}return z;}

inline int C(int x,int y){
    if(y<0||y>x)return 0;
	return fac[x]*ifac[y]%mod*ifac[x-y]%mod;
}

void sol(int L,int R,int val){
    if(R<L)return; 
    int mid=(L+R)/2;
    sol(L,mid-1,val+1);
    sol(mid+1,R,val+1);
    int s=0;
    (s+=C(n-1+m,m-1))%=mod;
    if(L>1)(s-=C(n-1+m-(mid-L+1),m-1))%=mod;
    if(R<n)(s-=C(n-1+m-(R-mid+1),m-1))%=mod;
    if(L>1&&R<n)(s+=C(n-1+m-(mid-L+1)-(R-mid+1),m-1))%=mod;
    (ans+=s*val)%=mod;
    return;
}

signed main(){
    fac[0]=ifac[0]=1;
	for(int i=1;i<N;i++){
		fac[i]=fac[i-1]*i%mod;
		ifac[i]=fpow(fac[i]); 
	}
	
    cin>>T;
    while(T--){
        cin>>n>>m;
        ans=0;
        sol(1,n,1);
        (ans+=mod)%=mod;
        printf("%lld\n",ans);
    }
    return 0;
}


