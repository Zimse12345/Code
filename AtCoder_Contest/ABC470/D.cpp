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
int n,m,p[N][2];
inline void solve() {
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>p[i][0];
		p[p[i][0]][1]=i;
	}
	int t=0;
	for(int i=1,ty=0,x=0,y=0;i<=m;i++){
		cin>>ty;
		if(ty==1){
			cin>>x>>y;
			swap(p[x][t],p[y][t]);
			swap(p[p[x][t]][t^1],p[p[y][t]][t^1]);
		}
		else t^=1;
	}
	for(int i=1;i<=n;i++)printf("%d ",p[i][t]);
	printf("\n");
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
