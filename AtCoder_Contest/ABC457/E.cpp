#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,inf=1.01e9;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,m,q,pre[N];
map< pair<int,int> ,int> mp;
set<int> L[N],R[N];
inline void solve() {
    cin>>n>>m;
    for(int i=1;i<=n;i++){
    	L[i].clear();
    	R[i].clear();
		L[i].insert(0),L[i].insert(inf);
		R[i].insert(0),R[i].insert(inf);
	}
	mp.clear();
    for(int i=1,l,r;i<=m;i++){
    	cin>>l>>r;
    	L[l].insert(r);
    	R[r].insert(l);
    	mp[make_pair(l,r)]++;
	}
	for(int i=1;i<=n;i++){
		pre[i]=pre[i-1];
		set<int>::iterator it=R[i].lower_bound(inf);
		--it;
		pre[i]=max(pre[i],*it);
	}
	cin>>q;
	for(int i=1,l,r;i<=q;i++){
		cin>>l>>r;
		set<int>::iterator it1=L[l].lower_bound(r);
		--it1;
		set<int>::iterator it2=R[r].upper_bound(l);
		if(*it1+1>=*it2||mp[make_pair(l,r)]>1||(mp[make_pair(l,r)]==1&&(*it1>0||*it2<inf||pre[r-1]>l)))printf("Yes\n");
		else printf("No\n");
	}
    
}
int main() {
    int _ = 1; 
    while (_--) solve();
    return 0;
}
