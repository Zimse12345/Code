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
char s[N];
int n,x[N]; 
inline void solve() {
    scanf("%s",s+1);
    n=strlen(s+1);
    for(int i=1;i<=n;i++){
    	x[i]=1;
    	if(s[i]!=s[i-1])x[i]=x[i-1]+1;
	}
	s[n+1]=' ';
	int ans=0;
	for(int r=n;r>=1;r--){
		if(n-x[n]>r)break;
		for(int l=r-x[r]+1;l<=r&&l<=r-x[r]+2;l++)if(x[l-1]==l-1){
			if(s[r]!=s[l-1]&&s[l]!=s[r+1])ans=1;
			s[l]^=1;if(l<r)s[r]^=1;
			if(s[r]!=s[l-1]&&s[l]!=s[r+1])ans=1;
			s[l]^=1;if(l<r)s[r]^=1;
		}
	} 
	if(ans)printf("Yes\n");
	else printf("No\n");
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
