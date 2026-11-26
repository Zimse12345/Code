#include <bits/stdc++.h>
using namespace std;

const int N=1.01e6;
int T,n,cnt[N];

signed main(){
    cin>>T;
    while(T--){
        cin>>n;
        for(int i=1;i<=n*n;i++){
            int x=0;
            cin>>x;
            ++cnt[x];
        }
        int ans=1;
        for(int i=1;i<=n*n;i++){
            if(cnt[i]>(n-1)*n)ans=0;
            cnt[i]=0;
        }
        if(n==1)ans=0;
        if(ans)printf("Yes\n");
        else printf("No\n");
    } 
    return 0;
}


