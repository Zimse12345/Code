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
int n,pre[N];
char s[N];
inline void solve() {
    scanf("%s",s+1);
    n=strlen(s+1);
    for(int i=1;i<=n;i++){
    	pre[i]=pre[i-1];
    	if(s[i]=='2')pre[i]++;
	}
	int ans=0;
	for(int i=n,v=0;i>=1;i--){
		if(s[i]=='1'||s[i]=='3')++v;
		ans=max(ans,v+pre[i]);
	}
	printf("%d\n",n-ans);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
