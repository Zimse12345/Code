#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
//#define int long long 
using namespace std;
typedef long long LL;
const int N = 1e7 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int prime[N],pr[N],pc;
char s[N];
int n,ans,vis[N],u[N];

void dfs(int t,int val){
	if(t>n){
		if(pr[val]==val&&ans==-1)ans=val;
	}
	else{
		if(vis[s[t]]){
			dfs(t+1,val*10+(vis[s[t]]-1));
		}
		else{
			for(int i=0;i<10;i++)if(!u[i]){
				if(t==1&&i==0)continue;
				vis[s[t]]=i+1;
				u[i]=1;
				dfs(t+1,val*10+i);
				u[i]=0;
			}
			vis[s[t]]=0;
		}
	}
	return;
}

inline void solve() {
	scanf("%s",s+1);
	n=strlen(s+1);
	ans=-1;
	dfs(1,0);
	printf("%d\n",ans);
}
signed main() {
	for(int i=2;i<N;i++){
        if(!pr[i])pr[i]=i,prime[++pc]=i;
        for(int j=1;j<=pc&&i*prime[j]<N;j++){
            pr[i*prime[j]]=prime[j];
            if(pr[i]==prime[j])break;
        }
    }
    int _ = 1;//cin>>_; 
    while (_--) solve();
    return 0;
}
