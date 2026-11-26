#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e2,mod=998244353;
int X,Y,K,M,ans=1e9,vis[N][N][N]; 

int _abs(int x){
	return x<0?-x:x;
}

void dfs(int a,int b,int cnt){
	if(vis[a][b][cnt])return;
	vis[a][b][cnt]=1;
	int L=a+b;
	ans=min(ans,_abs(M-L));
	if(cnt<K){
		dfs(X,b,cnt+1);
		dfs(a,Y,cnt+1);
		dfs(0,b,cnt+1);
		dfs(a,0,cnt+1);
		int c=0;
		c=min(a,Y-b);
		dfs(a-c,b+c,cnt+1);
		c=min(b,X-a);
		dfs(a+c,b-c,cnt+1);
	}
}

signed main(){
	cin>>X>>Y>>K>>M;
	dfs(0,0,0);
	printf("%d\n",ans);
    return 0;
}



