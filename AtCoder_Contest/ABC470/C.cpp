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
int n,m,a[N];
set<int> s,ss;
inline void solve() {
	cin>>n>>m;
	for(int i=1,ty=0,x=0,ans=0;i<=m;i++){
		cin>>ty;
		if(ty==1){
			cin>>x;
			ans^=(a[x]^(a[x]+1));
			++a[x];
			s.insert(x);
		}
		else{
			for(auto p:s){
				ans^=(a[p]^(a[p]-1));
				--a[p];
				if(!a[p])ss.insert(p);
			}
			for(auto p:ss)s.erase(p);
			ss.clear();
		}
		printf("%d\n",ans);
	}
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
