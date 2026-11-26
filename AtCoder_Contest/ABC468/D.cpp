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
int n;
char s[N];
inline void solve() {
	scanf("%s",s+1);
	n=strlen(s+1);
	int ans=0;
	for(int i=1;i<=n;i++){
		int l=i,r=i,c=0;
		while(1<=l&&r<=n){
			if(s[l]!=s[r])++c;
			if(c>1)break;
			++ans,--l,++r;
		}
		l=i,r=i+1,c=0;
		while(1<=l&&r<=n){
			if(s[l]!=s[r])++c;
			if(c>1)break;
			++ans,--l,++r;
		}
	}
	printf("%d\n",ans);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
