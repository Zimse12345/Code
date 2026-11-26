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
int m,d;
char s[N];
inline void solve() {
	cin>>m>>d;
	scanf("%s",s+1);
	int ans=0;
	for(int i=1;i<=m;i++)if(s[i]=='.'){
		int tag=1;
		for(int j=max(1,i-d);j<=min(m,i+d);j++)if(s[j]=='G')tag=0;
		ans+=tag;
	}
	printf("%d\n",ans);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
