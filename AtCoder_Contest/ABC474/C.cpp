#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
//#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,q,p[N],t,ans[N],c,vis[N];
inline void solve() {
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>p[i];
	}
	t=n;
	for(int i=1,x=0;i<=q;i++){
		cin>>x;
		p[++t]=x;
	}
	for(int i=t;i>=1;i--){
		if(!vis[p[i]]){
			ans[++c]=p[i];
			vis[p[i]]=1;
		} 
	}
	for(int i=n;i>=1;i--)printf("%d ",ans[i]);
	printf("\n");
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
