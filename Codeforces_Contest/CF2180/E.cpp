#include <bits/stdc++.h>
#define int long long 
using namespace std;

const int N=1.01e6;
int T,l,r,ans;

signed main(){
    cin>>T;
    while(T--){
        cin>>l>>r;
        ans=1;
        while(l<r){
            if(l%2==0&&r%2==1)ans*=2;
            else if(l%2==1&&r%2==0){
                int mid=(l+r+1)/2,v=1;
                while((mid&v)==0)v*=2;
                if(l>=mid-v)ans*=2;
                break;
            }
            else break;
            l/=2,r/=2;
        }
        printf("%lld\n",ans-1);
    }
    return 0;
}


