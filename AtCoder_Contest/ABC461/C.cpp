#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,k,m,col,sum,cnt[N];
struct node{
	int c,v;
	node(int c=0,int v=0):c(c),v(v){}
	bool operator < (const node& _)const{return v<_.v;}
}p[N];
inline void solve() {
    cin>>n>>k>>m;
    for(int i=1;i<=n;i++){
    	cin>>p[i].c>>p[i].v;
    	if(!cnt[p[i].c])++col;
    	++cnt[p[i].c];
    	sum+=p[i].v;
	}
	sort(p+1,p+n+1);
	for(int i=1;i<=n&&k<n;i++){
		if(cnt[p[i].c]>1||col>m){
			++k,--cnt[p[i].c];
			if(!cnt[p[i].c])--col;
			sum-=p[i].v;
		}
	}
	printf("%lld\n",sum);
}
signed main() {
    int _ = 1;
//    cin>>_; 
    while (_--) solve();
    return 0;
}
