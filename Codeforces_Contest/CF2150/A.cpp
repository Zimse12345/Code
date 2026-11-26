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
int n,m,p[N];
char s[N];
set<int> ans;
inline void solve() {
	ans.clear();
    cin>>n>>m;
    scanf("%s",s+1);
    for(int i=1;i<=m;i++)cin>>p[i],ans.insert(p[i]);
    int pos=1;
    p[m+1]=2e9;
    for(int i=1;i<=n;i++){
    	if(s[i]=='A'){
    		++pos;
    		ans.insert(pos);
		}
    	else{
    		++pos;
    		while(ans.find(pos)!=ans.end())++pos;
    		ans.insert(pos);
    		while(ans.find(pos)!=ans.end())++pos;
		}
	}
	printf("%llu\n",ans.size());
	for(set<int>::iterator it=ans.begin();it!=ans.end();it++){
		printf("%d ",*it);
	}
	printf("\n");
}
int main() {
    int _ = 1; cin >> _;
    while (_--) solve();
    return 0;
}
