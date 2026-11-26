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
int n,k;
char s[N]; 
inline void solve() {
	cin>>n>>k;
	scanf("%s",s+1);
	int ans=0;
	for(int i=1,sum=0;i<=n;i++){
		if(s[i]=='R')++sum;
		else if(sum<k)s[i]='R',++sum,++ans;
	}
	for(int i=n,sum=0;i>=1;i--){
		if(s[i]=='L')++sum;
		else if(sum<k)s[i]='L',++sum,++ans;
	}
	for(int i=1,sum=0;i<=n;i++){
		if(s[i]=='R')++sum;
		else if(sum<k)ans=-1;
	}
	for(int i=n,sum=0;i>=1;i--){
		if(s[i]=='L')++sum;
		else if(sum<k)ans=-1;
	}
	printf("%d\n",ans);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
