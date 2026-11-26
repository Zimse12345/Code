#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,n,k,f[100][100][2];

signed main(){
	cin>>T;
	while(T--){
		cin>>n>>k;
		f[30][0][1]=1;
		for(int i=29;i>=0;i--){
			int tag=(n&(1<<i));
			for(int j=0;j<60;j++){
				for(int x=0;x<2;x++)if(f[i+1][j][x]){
					for(int y=0;y<2;y++){
						if(x==1&&tag==0&&y==1)continue;
						int _x=x,_j=j;
						if(tag&&y==0)_x=0;
						if(_j)++_j;
						_j+=y;
						(f[i][_j][_x]+=f[i+1][j][x])%=mod;
					}
				}
			}
		}
		int ans=0;
		for(int i=k+1;i<60;i++){
			(ans+=f[0][i][0])%=mod;
			(ans+=f[0][i][1])%=mod;
		}
		printf("%d\n",ans);
		for(int i=0;i<30;i++){
			for(int j=0;j<60;j++){
				f[i][j][0]=f[i][j][1]=0;
			}
		}
	}
    return 0;
}



