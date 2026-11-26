#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,f[3];
char s[N];
inline void solve() {
    cin>>n;
    scanf("%s",s+1);
    int ans=0;
    f[0]=1,f[1]=f[2]=0;
    for(int i=1,j=1,t=0;i<=n;i++){
    	if(s[i]=='0')t+=1;
    	if(s[i]=='1')t+=2;
    	t%=3;
    	ans+=f[0]+f[1]+f[2]-f[t],++f[t];
    	j=max(j,i+1);
    	while(j<=n&&s[j]!=s[j-1])j++;
    	ans-=(j-i-1)/2;
	}
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
