#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 2e5 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,x,A[N];
map<int,int> mp;
inline void solve() {
	cin>>n>>x;
	for(int i=1;i<=n;i++)cin>>A[i];
	int ans=0;
	mp.clear();
	mp[x]=1;
	for(int i=1;i<=n;i++){
		while(mp.lower_bound(A[i])!=mp.end()){
			map<int,int>::iterator it=mp.lower_bound(A[i]);
			mp.erase(it);
			int val=(it->first),cnt=(it->second);
			ans+=val/A[i]*cnt;
			mp[A[i]-1]+=val/A[i]*cnt;
			val%=A[i];
			mp[val]+=cnt;
		}
	}
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
