#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,x,y;
vector<int> a[N];
inline void solve() {
    cin>>n;
    for(int i=1,len;i<=n;i++){
    	cin>>len;
    	a[i].resize(len+1);
    	for(int j=1;j<=len;j++)cin>>a[i][j];
	}
	cin>>x>>y;
	printf("%d\n",a[x][y]);
}
int main() {
    int _ = 1; 
    while (_--) solve();
    return 0;
}
