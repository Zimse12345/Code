#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6,mod=998244353,inf=1e18;
int T,n,Lim,a[N];

signed main(){
    cin>>T;
    while(T--){
        cin>>n>>Lim;
        for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1,a+n+1);
        int sum=0,L=1;
        for(int i=1;i<n;i++)sum+=a[i];
        int ans=sum;
        for(int se=1;se*se<Lim;se++){
            while(L<n&&a[L]<se)++L;
            sum-=n-L;
            ans=min(ans,sum+max(0ll,a[n]-(Lim-1)/se));
        }
        printf("%lld\n",ans);
    }
    return 0;
}

