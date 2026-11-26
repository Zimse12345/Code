#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
typedef long long LL;
//#define int long long
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,k,z[N];
char ans[N],str[N];
vector<char> s[N];
inline void solve() {
    cin>>n>>k;
    for(int i=1;i<=k;i++){
    	s[i].resize(n+2);
    	scanf("%s",str+1);
    	for(int j=1;j<=n;j++)s[i][j]=str[j];
	}
	for(int i=1;i<=n;i++){
		z[i]=0;
		for(int j=1;j<=k;j++)z[i]|=(1<<int(s[j][i]-'a'));
	}
	for(int i=1;i<=n;i++)if(n%i==0){
		int tag=1;
		for(int j=1;j<=i;j++){
			int s=(1<<27)-1;
			for(int t=j;t<=n;t+=i)s&=z[t];
			if(!s){
				tag=0;
				break;
			}
			char c='a';
			while(!(s&(1<<int(c-'a'))))++c;
			for(int t=j;t<=n;t+=i)ans[t]=c;
		}
		if(tag){
			for(int i=1;i<=n;i++)printf("%c",ans[i]);
			printf("\n");
			return;
		}
	}
}
signed main() {
    int _ = 1;cin>>_;
    while (_--) solve();
    return 0;
}
