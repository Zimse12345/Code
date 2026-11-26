#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6;
int T,n,a[N],ave,ans; 

signed main(){
    cin>>T;
    while(T--){
        cin>>n;
        ave=ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            ave+=a[i];
        }
        if(ave%n!=0){
            printf("-1\n");
            continue;
        }
        ave/=n;
        for(int i=1,c=0,d=0;i<=n;i++){
            int _c=c;
            a[i]-=d;
            if(i==n){
                if(a[i]!=ave)ans=-1;
                break;
            }
            if(a[i]<=ave&&ave-a[i]<_c)_c=ave-a[i];
            a[i]+=_c;
            if(a[i]>ave){
                ans=-1;
                break;
            }
            if(a[i]<ave)_c+=ave-a[i],ans+=ave-a[i];
            c=d,d=_c;
        }
        printf("%lld\n",ans);
    } 
    return 0;
}


