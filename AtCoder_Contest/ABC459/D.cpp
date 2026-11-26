#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e6 + 10,mod=998244353;
#define Mod mod
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,c[N];
char s[N],ans[N];
inline void solve() {
    scanf("%s",s+1);
    for(int i=0;i<256;i++)c[i]=0;
    n=strlen(s+1);
    for(int i=1;i<=n;i++)c[s[i]]++;
    char pre=' ';
    for(int i=1;i<=n;i++){
    	char x=' ';
    	for(int j='a';j<='z';j++)if(j!=pre&&c[j]>c[x])x=j;
    	if(x==' '){
    		printf("No\n");
    		return;
		}
		ans[i]=x,--c[x],pre=x;
	}
	printf("Yes\n");
	for(int i=1;i<=n;i++)printf("%c",ans[i]);
	printf("\n");
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
