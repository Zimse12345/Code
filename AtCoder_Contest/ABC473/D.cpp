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
int n,k,a[N];
vector< vector<int> > ans[N];
void dfs(int id,int s){
	if(id>n){
		a[1]=k-s;
		vector<int> p;
		for(int i=1;i<=n;i++)p.push_back(a[i]);
		ans[k-s].push_back(p);
		return;
	}
	for(int i=0;s+i*id<=k;i++){
		a[id]=i;
		dfs(id+1,s+i*id);
	}
	return;
}
inline void solve() {
	cin>>n>>k; 
	dfs(2,0);
	for(int i=0;i<=k;i++){
		for(unsigned j=0;j<ans[i].size();j++){
			for(int t=0;t<n;t++)printf("%d ",ans[i][j][t]);
			printf("\n");
		} 
	}
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
