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
int n,d,s[N];
inline void solve() {
    cin>>n>>d;
    for(int i=1,l,r;i<=n;i++){
    	cin>>l>>r;
    	if(r-l>=d){
    		s[l]++;
    		s[r-d+1]--;
		}
	}
	int ans=0;
	for(int i=1;i<N;i++){
		s[i]+=s[i-1];
		ans+=(s[i]*(s[i]-1)/2);
	}
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
