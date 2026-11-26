#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6,inf=1e18;
int T,n,m,a[N];
struct node{
    int x,y;
    node(int x=0,int y=0):x(x),y(y){}
    bool operator < (const node& _)const{return y>_.y;} 
}p[N];
multiset<int> S;
int ans;

signed main(){
    cin>>T;
    while(T--){
        cin>>n>>m;
        ans=0;
        S.clear();
        for(int i=1;i<=n;i++){
            cin>>a[i];
            S.insert(a[i]);
        }
        S.insert(inf);
        for(int i=1;i<=m;i++){
            cin>>p[i].x;
        }
        for(int i=1;i<=m;i++){
            cin>>p[i].y;
        }
        sort(p+1,p+m+1);
        for(int i=1;i<=m;i++)if(p[i].x<p[i].y){
            multiset<int>::iterator it=S.lower_bound(p[i].y);
            if(*it==inf)--it;
            int val=*it;
            if(p[i].x<val){
                ans+=max(0ll,val-p[i].y);
                S.erase(it);
                S.insert(p[i].x);
            }
        }
        for(auto x:S)if(x<inf)ans+=x;
        printf("%lld\n",ans);
    }
    return 0;
}


