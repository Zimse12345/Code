#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
#define int long long 
using namespace std;
typedef long long LL;
const int N = 512,mod=998244353;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
char s[N];
int n,f[N][1024][3][2];
inline void solve() {
	scanf("%s",s+1);
	n=strlen(s+1);
	f[0][0][0][1]=1;
	for(int i=1;i<=n;i++){
		for(int z=0;z<1024;z++){
			for(int v=0;v<3;v++){
				for(int t=0;t<2;t++)if(f[i-1][z][v][t]){
					for(int x=0;x<10;x++){
						int _z=z,_v=(v*10+x)%3,_t=t;
						if(t==1&&(s[i]-'0')<x)break;
						if(z|x)_z|=(1<<x);
						if((s[i]-'0')>x)_t=0;
						(f[i][_z][_v][_t]+=f[i-1][z][v][t])%=mod;
					}
				}
			}
		}
	}
	int ans=0;
	for(int z=1;z<1024;z++){
		for(int v=0;v<3;v++){
			int s=(f[n][z][v][0]+f[n][z][v][1])%mod;
			int popc=0;
			for(int x=0;x<10;x++)if(z&(1<<x))++popc;
			int tag=0;
			if(popc==3)++tag;
			if(z&(1<<3))++tag;
			if(v==0)++tag;
			if(tag==1)(ans+=s)%=mod;
		}
	}
	printf("%lld\n",ans);
}
signed main() {
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
