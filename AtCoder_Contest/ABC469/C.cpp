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
int n,ans;
char s[N];
inline void solve() {
	cin>>n;
	scanf("%s",s+1);
	int sum=0;
	for(int i=1;i<=n;i++){
		while(sum<i&&ans<n){
			++ans;
			if(s[ans]=='x')++sum;
		}
		printf("%d\n",ans);
	}
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
