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
int n;
char s[N];
inline void solve() {
    cin>>n;
    scanf("%s",s+1);
    s[n+1]='*';
    int t=0,x=0;
    for(int i=1;i<=n;i++){
    	if(s[i]=='1'&&s[i+1]=='0'){
    		++t;
		}
		if(s[i]=='0')++x;
	}
	if(t==0){
		printf("Bob\n");
		return;
	}
	printf("Alice\n");
	vector<int> ans;
	for(int i=1;i<=n;i++){
		if(i<=x&&s[i]=='1')ans.push_back(i);
		if(i>x&&s[i]=='0')ans.push_back(i);
	}
	sort(ans.begin(),ans.end());
	printf("%d\n",int(ans.size()));
	for(unsigned i=0;i<ans.size();i++)printf("%d ",ans[i]);
	printf("\n");
    return;
}
int main() {
    int _ = 1;cin>>_;
    while (_--) solve();
    return 0;
}
