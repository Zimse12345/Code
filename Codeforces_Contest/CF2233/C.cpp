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
int n,k,c1,c2,mn,ans[N];
char s[N],_s[N];
void ck(int v){
	int l=v,r=k-v;
	for(int i=1;i<=n;i++){
		_s[i]=s[i];
		if(_s[i]=='('&&l>0)--l,_s[i]='x';
	}
	for(int i=n;i>=1;i--){
		if(_s[i]==')'&&r>0)--r,_s[i]='x';
	}
	int cnt=0;
	for(int i=1,t=0;i<=n;i++){
		if(_s[i]=='(')++t;
		if(_s[i]==')'&&t>0)--t,cnt+=2;
	}
	if(cnt<mn){
		mn=cnt;
		for(int i=1;i<=n;i++){
			if(_s[i]=='x')ans[i]=1;
			else ans[i]=0;
		}
	}
}
inline void solve() {
    cin>>n>>k;
    scanf("%s",s+1);
    c1=c2=0,mn=n; 
    for(int i=1;i<=n;i++){
    	ans[i]=0;
    	if(s[i]=='(')++c1;
    	else ++c2;
	}
	for(int v=0;v<=min(c1,k);v++){
		if(k-v>c2)continue;
		ck(v);
	}
	for(int i=1;i<=n;i++)printf("%d",ans[i]);
	printf("\n");
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
