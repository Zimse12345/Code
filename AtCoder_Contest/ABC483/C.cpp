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
int n,m,t[N];
vector<int> g[N];
struct node{
	int id,cnt;
	node(int id=0,int cnt=0):id(id),cnt(cnt){}
	bool operator < (const node& _)const{
		if(cnt==_.cnt)return id<_.id;
		return cnt>_.cnt;
	}
};
set<node> S;

inline void solve() {
	cin>>n>>m;
	for(int i=1,a,b;i<=m;i++){
		cin>>a>>b;
		g[a].push_back(b);
		++t[a];
	}
	for(int i=1;i<=n;i++)S.insert(node(i,t[i]));
	for(int i=1;i<=n;i++){
		S.erase(node(i,t[i]));
		for(unsigned j=0;j<g[i].size();j++){
			int p=g[i][j];
			S.erase(node(p,t[p]));
			++t[p];
			S.insert(node(p,t[p]));
		}
		printf("%d\n",S.begin()->id);
		for(unsigned j=0;j<g[i].size();j++){
			int p=g[i][j];
			S.erase(node(p,t[p]));
			--t[p];
			S.insert(node(p,t[p]));
		}
		S.insert(node(i,t[i]));
	}
	return;
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
