#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N=1.01e6;
int C,T,x,k; 

pair<int,int> nxt(int val){
    int sq=floor(sqrtl(val));
    while(sq*sq<val)++sq;
    if((sq+val)%2==1)++sq;
    return make_pair(sq,(sq*sq-val)/2+1);
}

signed main(){
    cin>>C>>T;
    while(T--){
        cin>>x>>k;
        int ans=0;
        while(x>3&&k>0){
            pair<int,int> p=nxt(x);
            ans+=p.second;
            x=p.first;
            --k;
        }
        if(x==1)ans+=k;
        if(x==2)ans+=k*2;
        if(x==3)ans+=k*4;
        printf("%lld\n",ans);
    }
    return 0;
}


