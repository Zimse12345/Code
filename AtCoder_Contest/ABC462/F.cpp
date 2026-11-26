#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 3e5 + 10,inf=1e9;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
char s[N],S[3];
int n,k,f[N][20][3],pre[N];
void T(int& _i,int& _j,int& _x,int& _t,char c){
	if(c!=s[_i])++_t;
	if(c==S[_x])++_x;
	else if(c=='A')_x=1;
	else _x=0;
	if(_x==3)++_j,_x=0;
	if(pre[_i]>pre[_i-1])--_j;
	return;
}
inline void solve() {
	S[0]='A',S[1]='B',S[2]='C';
    scanf("%s",s+1);
    n=strlen(s+1);
    cin>>k;
    for(int i=0;i<=n;i++){
    	if(i>0)pre[i]=pre[i-1];
    	if(i>=3&&s[i-2]=='A'&&s[i-1]=='B'&&s[i]=='C')++pre[i];
    	for(int j=0;j<20;j++){
    		for(int x=0;x<3;x++)f[i][j][x]=inf;
		}
	}
	f[0][1][0]=0;
	for(int i=1;i<=n;i++){
		for(int j=0;j<20;j++){
			for(int x=0;x<3;x++){
				int _i=0,_j=0,_x=0,_t=0;
				
				_i=i,_j=j,_x=x,_t=0;
				T(_i,_j,_x,_t,s[i]);
				if(_j>=0)f[_i][_j][_x]=min(f[_i][_j][_x],f[i-1][j][x]+_t);
				
				_i=i,_j=j,_x=x,_t=0;
				T(_i,_j,_x,_t,'A');
				if(_j>=0)f[_i][_j][_x]=min(f[_i][_j][_x],f[i-1][j][x]+_t);
				
				_i=i,_j=j,_x=x,_t=0;
				T(_i,_j,_x,_t,'B');
				if(_j>=0)f[_i][_j][_x]=min(f[_i][_j][_x],f[i-1][j][x]+_t);
				
				_i=i,_j=j,_x=x,_t=0;
				T(_i,_j,_x,_t,'C');
				if(_j>=0)f[_i][_j][_x]=min(f[_i][_j][_x],f[i-1][j][x]+_t);
			}
		}
	}
	int ans=min(min(f[n][1+k][0],f[n][1+k][1]),f[n][1+k][2]);
	if(ans>=inf)ans=-1;
	printf("%lld\n",ans);
    
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
