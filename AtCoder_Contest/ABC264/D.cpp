#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
#define lowbit(x) (x&-x)
using namespace std;
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,x[N],y[N],f[N][2];
char s[N];
inline void solve() {
    cin>>n;
    scanf("%s",s+1);
    for(int i=1;i<=n;i++)cin>>x[i];
    for(int i=1;i<n;i++)cin>>y[i];
    if(s[1]=='S')f[1][0]=0,f[1][1]=-x[1];
    if(s[1]=='R')f[1][0]=-x[1],f[1][1]=0;
    for(int i=2;i<=n;i++){
    	if(s[i]=='S'){
    		f[i][0]=max(f[i-1][1]+y[i-1],f[i-1][0]);
    		f[i][1]=max(f[i-1][1],f[i-1][0])-x[i];
		}
		if(s[i]=='R'){
    		f[i][0]=max(f[i-1][1]+y[i-1],f[i-1][0])-x[i];
    		f[i][1]=max(f[i-1][1],f[i-1][0]);
		}
	}
	printf("%lld\n",max(f[n][0],f[n][1]));
    return; 
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
