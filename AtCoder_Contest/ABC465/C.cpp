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
int n,ans[N];
char s[N];
inline void solve() {
	cin>>n;
	scanf("%s",s+1);
	for(int v=n,l=1,r=n,p=1;v>=1;v--){
		if(s[v]=='o')p^=1;
		if(p==0)ans[l++]=v;
		if(p==1)ans[r--]=v;
	}
	for(int i=1;i<=n;i++)printf("%d ",ans[i]);
	printf("\n");
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
