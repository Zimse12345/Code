#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
//#define int long long 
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
int n,a[N]; 
inline void solve() {
    cin>>n;
    int x=0,ans=0;
    for(int i=1;i<=n;i++)cin>>a[i],x^=a[i];
    if(n==1){
    	printf("0\n");
    	return;
	}
	if(x==0){
		printf("1\n");
		return;
	}
    for(int i=1;i<=n;i++){
    	if((x^a[i])<=a[i])++ans;
	}
	printf("%d\n",ans);
    return; 
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
