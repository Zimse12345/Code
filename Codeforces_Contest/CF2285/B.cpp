#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6,mod=998244353,inf=1.01e9;
int T,n,k;
char s[N];

signed main(){
    cin>>T;
    while(T--){
        cin>>n>>k;
        scanf("%s",s+1);
        int x=0;
        for(int i=1;i<=n;i++)if(s[i]=='0')++x;
        x=max(0ll,min(x,n-x)-k);
        printf("%lld\n",x*(x+1)/2+(n-x)*(n-x+1)/2+1);
    }
    return 0;
}

