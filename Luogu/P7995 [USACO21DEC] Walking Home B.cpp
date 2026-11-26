#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e2,mod=998244353;
int T,n,k,ans,vis[N][N][4][2],f[N][N][4][2];
char s[N][N];

void dfs(int x,int y,int cnt,int w){
	if(vis[x][y][cnt][w]){
		ans+=f[x][y][cnt][w];
		return;
	}
	if(x+y==3)cnt=0;
	if(cnt>k)return;
	vis[x][y][cnt][w]=1;
	if(x==n&&y==n){
		++ans;
		f[x][y][cnt][w]=1;
	}
	else{
		if(x<n&&s[x+1][y]!='H'){
			dfs(x+1,y,cnt+w,0);
			f[x][y][cnt][w]+=f[x+1][y][cnt+w][0];
		}
		if(y<n&&s[x][y+1]!='H'){
			dfs(x,y+1,cnt+(w^1),1);
			f[x][y][cnt][w]+=f[x][y+1][cnt+(w^1)][1];
		}
	}
}

signed main(){
	cin>>T;
	while(T--){
		cin>>n>>k;
		for(int i=1;i<=n;i++){
			scanf("%s",s[i]+1);
		}
		//(1,1) -> (n,n) k
		ans=0;
		dfs(1,1,0,0);
		printf("%d\n",ans);
		for(int x=1;x<=n;x++){
			for(int y=1;y<=n;y++){
				for(int cnt=0;cnt<=k;cnt++){
					for(int w=0;w<2;w++){
						vis[x][y][cnt][w]=f[x][y][cnt][w]=0;
					}
				}
			}
		}
	}
    return 0;
}



