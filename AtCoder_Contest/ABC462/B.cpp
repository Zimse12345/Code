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
vector<int> b[N];
int n;
inline void solve() {
    cin>>n;
    for(int i=1,k=0;i<=n;i++){
    	cin>>k;
    	for(int j=1,x=0;j<=k;j++){
    		cin>>x;
    		b[x].push_back(i);
		}
	}
	for(int i=1;i<=n;i++){
		printf("%llu ",b[i].size());
		for(auto x:b[i])printf("%lld ",x);
		printf("\n");
	}
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
