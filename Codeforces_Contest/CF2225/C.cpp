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
char s[2][N];
int n,f[N];
inline void solve() {
	cin>>n; 
    scanf("%s",s[0]+1);
    scanf("%s",s[1]+1);
    for(int i=1;i<=n;i++){
    	if(s[0][i]==s[1][i])f[i]=f[i-1];
    	else f[i]=f[i-1]+1;
    	int c=0;
    	if(i>1){
    		if(s[0][i]!=s[0][i-1])++c;
    		if(s[1][i]!=s[1][i-1])++c;
    		f[i]=min(f[i],f[i-2]+c);
		}
	}
	printf("%d\n",f[n]);
	
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
