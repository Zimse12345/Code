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
int n,a[N],b[N];
inline void solve() {
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>b[i];
    int L=1,R=n;
    while(L<=R&&a[L]==b[L])++L;
    while(L<=R&&a[R]==b[R])--R;
    if(R<L){
    	printf("Yes\n");
    	return;
	}
	if(a[L]==b[R]){
		int tag=1;
		for(int i=L+1;i<=R;i++)if(a[i]!=b[i-1])tag=0;
		if(tag){
			printf("Yes\n");
			return;
		}
	}
	if(a[R]==b[L]){
		int tag=1;
		for(int i=L;i<R;i++)if(a[i]!=b[i+1])tag=0;
		if(tag){
			printf("Yes\n");
			return;
		}
	}
	printf("No\n");
    return;
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
