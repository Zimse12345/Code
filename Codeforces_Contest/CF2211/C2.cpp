#include <bits/stdc++.h>
using namespace std;

const int N=1.01e6;
int T,n,k,a[N],b[N],cnt[N];

signed main(){
    cin>>T;
    while(T--){
        cin>>n>>k;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>b[i];
        int ans=1; 
        for(int i=1;i<=k;i++){
            int tag=1;
            for(int j=i+k;j<=n;j+=k){
                if(a[i]!=a[j]){
                    tag=0;
                }
            }
            if(tag){
                ++cnt[a[i]];
                int v=-1;
                for(int j=i;j<=n;j+=k){
                    if(b[j]!=-1){
                        if(v==-1)v=b[j];
                        else if(v!=b[j])ans=0;
                    }
                }
                if(v!=-1)--cnt[v];
            }
            else{
                for(int j=i;j<=n;j+=k){
                    if(b[j]!=a[j]&&b[j]!=-1)ans=0;
                }
            }
        }
        for(int i=1;i<=n;i++){
            if(cnt[i]<0)ans=0;
            cnt[i]=0;
        }
        if(ans)printf("Yes\n");
        else printf("No\n");
    }
    return 0;
}


