#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
typedef long long LL;
#define int long long
const int N = 2e6 + 10,mod=998244353;
#define Mod mod

int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
inline int fpow(long long x,int y=Mod-2){int z=1;while(y){if(y&1)z=
x*z%Mod;x=x*x%Mod,y/=2;}return z;}
int n1,n2,n3,fac[N],ifac[N];
inline int C(int x,int y){
    if(y>x||y<0)return 0;
    return fac[x]*ifac[y]%mod*ifac[x-y]%mod; 
}
inline void solve() {
    cin>>n1>>n2>>n3;
    int ans=0;
    if(!n2){
        if(n1==0||n3==0)ans=1;
    }
    else{
        if(!n1){
            ans=C(n2+n3,n2);
        }
        else if(!n3){
            ans=C(n1+n2,n2);
        }
        else{
            for(int i=1;i<=min(n1,n2);i++){
                int j=n2+1-i;
                (ans+=C(n1-1,i-1)*C(n3+j-1,j-1)%mod*C(n2+1,i))%=mod;
            }
        }
    }
    printf("%lld\n",ans);
}
signed main() {
    fac[0]=ifac[0]=1;
    for(int i=1;i<N;i++){
        fac[i]=fac[i-1]*i%mod;
        ifac[i]=fpow(fac[i]);
    }
    int _ = 1;
//    cin>>_; 
    while (_--) solve();
    return 0;
}
