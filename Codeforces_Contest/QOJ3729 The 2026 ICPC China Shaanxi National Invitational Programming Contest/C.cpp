#include <bits/stdc++.h>
using namespace std;

const int N=5120,inf=1e9;
int T,n,vis[N][N][3],f[N][N][3];
char s[N];

int dfs(int l,int r,int t){
    if(r<=l){
        if(t==1)return 0;
        else return -inf;
    }
    if(vis[l][r][t]++)return f[l][r][t];
    f[l][r][t]=max(dfs(l+1,r,t),dfs(l,r-1,t));
    if(s[l]==s[r]){
        int _t=t;
        if(s[l]=='(')++_t;
        if(s[l]==')')--_t;
        if(0<=_t&&_t<=2)f[l][r][t]=max(f[l][r][t],dfs(l+1,r-1,_t)+2);
    }
    return f[l][r][t];
}

signed main(){
    cin>>T;
    while(T--){
        cin>>n;
        for(int i=1;i<=n;i++)for(int j=1;j<=n;j++){
            for(int t=0;t<3;t++)vis[i][j][t]=0;
        }
        scanf("%s",s+1);
        int ans=0;
        for(int i=1;i<=n;i++)if(s[i]=='('){
            for(int j=i+1;j<=n;j++)if(s[j]==')'){
                ans=max(ans,2+dfs(i+1,j-1,1));
            }
        }
        printf("%d\n",ans);
    }
    return 0;
}


