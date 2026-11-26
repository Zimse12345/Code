
#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6,mod=1e9+7,inf=1.01e9;
int T,n,a[N];

inline int fpow(long long x,int y=mod-2){int z=1;
while(y){if(y&1)z=x*z%mod;x=x*x%mod,y/=2;}return z;}

signed main(){
    cin>>T;
    while(T--){
        cin>>n;
        for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1,a+n+1);
        int ans=1;
        for(int i=n;i>=1;i--){
            if(i>1&&a[i]==a[i-1])break;
            (ans+=fpow(a[i]-1,n-i+1))%=mod;
        }
        printf("%lld\n",ans);
    }
    return 0;
}

