#include <bits/stdc++.h>
//#define int long long 
using namespace std;

const int N=2048,mod=998244353,dx[5]={-1,0,1,0,0},dy[5]={0,1,0,-1,0},dw[5]={0,0,0,0,1},inf=1.01e9;
int T,n,m,cost[5],vis[N*N],dis[N*N],ans[N][N];
char s[N][N];
struct pos{
	int x,y,w,d;
	pos(int x=0,int y=0,int w=0,int d=0):x(x),y(y),w(w),d(d){}
	bool operator < (const pos& _)const{return d>_.d;}
};
priority_queue<pos> Q;

int id(int x,int y,int w){
	return ((x*(m+1))+y)*5+w;
}

bool ck(int x,int y){
	return 1<=x&&x<=n&&1<=y&&y<=m&&s[x][y]!='*';
}

bool ck(int x,int y,int w){
	bool res=ck(x,y);
	for(int i=0;i<4;i++)if(i!=w)res&=ck(x+dx[i],y+dy[i]);
	return res;
}

signed main(){
	cin>>T;
	while(T--){
		cin>>n>>m;
		cin>>cost[3]>>cost[1]>>cost[2]>>cost[0]>>cost[4]; 
		for(int i=1;i<=n;i++){
			scanf("%s",s[i]+1);
		} 
		int Sx=0,Sy=0,Sw=0;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				if(s[i][j]=='C'){
					Sx=i,Sy=j;
					if(i==1||s[i-1][j]!='#')Sw=0;
					if(j==m||s[i][j+1]!='#')Sw=1;
					if(i==n||s[i+1][j]!='#')Sw=2;
					if(j==1||s[i][j-1]!='#')Sw=3;
				}
			}
		}
		for(int i=0;i<=(n+1)*(m+1)*6;i++)dis[i]=inf,vis[i]=0;
		dis[id(Sx,Sy,Sw)]=0;
		Q.push(pos(Sx,Sy,Sw,0));
		while(!Q.empty()){
			int x=Q.top().x,y=Q.top().y,w=Q.top().w,d=Q.top().d;
			Q.pop();
			int hs=id(x,y,w);
			if(vis[hs]++)continue;
			for(int i=0;i<5;i++){
				int _x=x+dx[i==0?2:i],_y=y+dy[i],_w=(w+dw[i])%4,_d=d+cost[i];
				if(!ck(_x,_y,_w))continue;
				if(i==0){
					while(ck(_x+1,_y,_w))++_x;
				}
				int _hs=id(_x,_y,_w);
				if(_d<dis[_hs]){
					dis[_hs]=_d;
					Q.push(pos(_x,_y,_w,_d));
				}
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				ans[i][j]=inf;
				for(int w=0;w<4;w++)ans[i][j]=min(ans[i][j],dis[id(i,j,w)]);
				if(ans[i][j]==inf)ans[i][j]=-1;
				printf("%d ",ans[i][j]); 
			}
			printf("\n");
		}
	}
	return 0;
} 
