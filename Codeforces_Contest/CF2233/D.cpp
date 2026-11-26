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
int n,a[N];
map<int,int> cnt,l,r;
set<int> vis;

bool ck(int x,int y){
	if((x<1||x>n||y<1||y>n||x==y)&&x!=-1)return false;
	swap(a[x],a[y]);
	vis.clear();
	for(int i=1;i<=n;){
		int j=i;
		while(j<n&&a[j+1]==a[j])++j;
		if(vis.find(a[i])!=vis.end()){
			swap(a[x],a[y]);
			return false;
		}
		vis.insert(a[i]);
		i=j+1;
	}
	swap(a[x],a[y]);
	return true;
}

inline void solve() {
    cin>>n;
    cnt.clear();
    l.clear();
    r.clear();
    for(int i=1;i<=n;i++){
    	cin>>a[i];
    	++cnt[a[i]];
		if(cnt[a[i]]==1)l[a[i]]=i;
		r[a[i]]=i; 
	}
	bool ans=ck(-1,-1);
	for(map<int,int>::iterator it=cnt.begin();it!=cnt.end();it++){
		int v=(it->first);
		if(r[v]-l[v]+1>cnt[v]){
			for(int i=l[v];i<=r[v];i++){
				if(a[i]!=v){
					ans|=ck(l[v],i);
					ans|=ck(i,r[v]);
					break;
				}
			}
			for(int i=r[v];i>=l[v];i--){
				if(a[i]!=v){
					ans|=ck(l[v],i);
					ans|=ck(i,r[v]);
					break;
				}
			}
			ans|=ck(l[v]-1,r[v]);
			ans|=ck(l[v],r[v]+1);
			break;
		}
	}
	if(ans)printf("Yes\n");
	else printf("No\n");
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
