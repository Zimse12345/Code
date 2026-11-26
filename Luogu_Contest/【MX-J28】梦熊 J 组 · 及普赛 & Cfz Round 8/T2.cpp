#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N=1.01e6,inf=1e18;
int C,T,x,a,b;

bool ck(int m){
    if(x>m||x<-m)return false;
    int ra=a;
    ra-=m-x;
    if(b>0&&m*2>=ra)return true;
    return b*m*2>=ra;
}

signed main(){
    cin>>C>>T;
    while(T--){
        cin>>x>>a>>b;
        int ans=inf,L=0,R=inf;
        while(L<=R){
            int mid=(L+R)/2;
            if(ck(mid))ans=mid,R=mid-1;
            else L=mid+1;
        }
        printf("%lld\n",ans);
    }
    return 0;
}


