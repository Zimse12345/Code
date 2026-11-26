#include <bits/stdc++.h>
using namespace std;

const int N=1.01e6;
int n,a[N]; 
char s[N];

signed main(){
    int T;cin>>T;
    while(T--){
        cin>>n;
        scanf("%s",s+1);
        int ans=0;
        for(int i=1,r=0;i<=n+n;i++){
            if(i>n)s[i]=s[i-n];
            if(s[i]=='0')++r;
            else r=0;
            ans=max(ans,r);
        }
        printf("%d\n",ans);
    } 
    return 0;
}


