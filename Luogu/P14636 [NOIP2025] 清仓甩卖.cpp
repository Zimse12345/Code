#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=5.01e3,Mod=998244353;
int T,fac[N],ifac[N];
int n,m,a[N],suf[N],p2[N],s2[N];

inline int fpow(long long x,int y=Mod-2){int z=1;while(y){if(y&1)z=
x*z%Mod;x=x*x%Mod,y/=2;}return z;}
inline int C(int x,int y){
    if(y<0||y>x||x<0)return 0;
    return fac[x]*ifac[y]%Mod*ifac[x-y]%Mod;
}

signed main(){
//    freopen("data.in","r",stdin);
//    freopen("data.out","w",stdout);
    
    fac[0]=ifac[0]=1;
    for(int i=1;i<N;i++)fac[i]=fac[i-1]*i%Mod,ifac[i]=fpow(fac[i]);
    
    cin>>T;
    cin>>T;
    p2[0]=s2[0]=1;
    for(int i=1;i<N;i++){
        p2[i]=p2[i-1]*2%Mod;
        s2[i]=(s2[i-1]+p2[i])%Mod;
    }
    while(T--){
        cin>>n>>m;
        
        for(int i=1;i<=n;i++){
            cin>>a[i];
            a[i]=-a[i];
        }
        sort(a+1,a+n+1);
        a[n+1]=0;
        int ans=0;
        for(int i=1;i<=n;i++)a[i]=-a[i];
        for(int k=1;k<=n;k++){
            int J=n+2;
            for(int i=k+1;i<=n;i++)if(a[k]<a[i]*2){
                while(J-1>i&&a[i]+a[J-1]<a[k])--J;
                J=max(J,i+1);
                if(J<=n+1)(ans+=C(i-2,m-2-(k-1)))%=Mod;
                if(J<=n)(ans+=C(i-2,m-2-(k-1))*s2[n-J])%=Mod;
            }
        }   
        int _ans=(fpow(2,n)-ans+Mod)%Mod;
        printf("%lld\n",_ans);
    } 
    return 0;
}


