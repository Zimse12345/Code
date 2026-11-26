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
int n,a,b,c;
inline void solve() {
	cin>>n;
	for(int i=1,x;i<=n;i++){
		cin>>x;
		if(x%1000==0)continue;
		x=1000-x%1000;
		a+=x%10;
		b+=(x/10)%10;
		c+=(x/100);
	}
	printf("%d %d %d\n",a,b,c);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
