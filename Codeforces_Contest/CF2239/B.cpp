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
int n,d,a[N],s[N]; 
inline void solve() {
    cin>>n>>d;
    for(int i=1;i<=n;i++)cin>>a[i],a[i+n]=a[i+n+n]=a[i];
    for(int i=1;i<=n*3;i++)s[i]=s[i-1]+a[i];
    int ans=0;
    for(int i=n+1;i<=n*2;i++){
    	int sum=s[i+d]-s[i-d-1]-a[i];
    	int val1=a[i]*d*2-sum;
    	int val2=0;
    	ans+=max(val1,val2);
	}
	printf("%lld\n",ans);
    return; 
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
