#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
//#define int long long 
#define lowbit(x) (x&-x)
using namespace std;
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,m,q;
vector<int> val[N],tim[N];
inline void solve() {
    cin>>n>>m>>q;
    for(int i=1;i<=n;i++){
    	val[i].resize(m+1);
    	tim[i].resize(m+1);
	}
	for(int i=1,x,y;i<=q;i++){
		char c=0;
		cin>>x>>y>>c;
		val[x][y]=c-'A';
		tim[x][y]=i;
	}
	for(int i=n;i>=1;i--){
		for(int j=m;j>=1;j--){
			if(i<n&&tim[i+1][j]>tim[i][j]){
				tim[i][j]=tim[i+1][j];
				val[i][j]=val[i+1][j];
			}
			if(j<m&&tim[i][j+1]>tim[i][j]){
				tim[i][j]=tim[i][j+1];
				val[i][j]=val[i][j+1];
			}
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++)printf("%c",val[i][j]+'A');
		printf("\n");
	}
    return; 
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
