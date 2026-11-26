#include <bits/stdc++.h>
using namespace std;

const int N=1.01e6,inf=1e9;
int T,n,q,a[N],add[N],del[N],t;
multiset<int> s; 

signed main(){
    cin>>T;
    while(T--){
        cin>>n>>q;
        s.clear();
        s.insert(inf);
        for(int i=1;i<=n;i++)cin>>a[i],s.insert(a[i]);
        int ans=0;
        while(q--){
            int c;
            cin>>c;
            ans=0;
            for(int i=29;i>=0;i--)if(c&(1<<i)){
                set<int>::iterator it=s.lower_bound(1<<i);
                if(*it==inf)--it;
                int x=*it;
                if(x<(1<<i))ans+=(1<<i)-x,x=0;
                else x-=(1<<i);
                ++t;
                add[t]=x;
                del[t]=*it;
                s.erase(it);
                s.insert(x);
            }
            printf("%d\n",ans);
            while(t>0){
                s.erase(s.find(add[t]));
                s.insert(del[t]);
                --t;
            }
        }
    }
    return 0;
}


