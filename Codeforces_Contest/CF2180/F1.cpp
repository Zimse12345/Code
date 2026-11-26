#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=5010,Mod=1000000007;
int T,n,m;
signed f[N][N][4]; 

inline int fpow(long long x,int y=Mod-2){int z=1;while(y){if(y&1)z=
x*z%Mod;x=x*x%Mod,y/=2;}return z;}

signed main(){
    n=5001;
    int p1=fpow(16)*9%Mod;
    int p2=fpow(64)*9%Mod;
    int p3=fpow(2)*1%Mod;
    int p4=fpow(16)*3%Mod;
    int p5=fpow(8)*1%Mod;
    int p6=fpow(4)*3%Mod;
    f[1][1][0]=1;
    for(int i=1;i<=n+n;i++){
        for(int x=1,y=i-x;x<=n;x++,y--)if(1<=y&&y<=n){
            (f[x+1][y][3]+=1ll*f[x][y][0]*p1%Mod)%=Mod;
            (f[x][y+1][1]+=1ll*f[x][y][0]*p2%Mod)%=Mod;
            (f[x][y+1][2]+=1ll*f[x][y][0]*p2%Mod)%=Mod;
            f[x][y][0]=1ll*f[x][y][0]*(1-p1-p2-p2)%Mod;
            
            (f[x+1][y][3]+=1ll*f[x][y][1]*p3%Mod)%=Mod;
            (f[x][y+1][1]+=1ll*f[x][y][1]*p4%Mod)%=Mod;
            (f[x][y+1][2]+=1ll*f[x][y][1]*p5%Mod)%=Mod;
            f[x][y][1]=1ll*f[x][y][1]*(1-p3-p4-p5)%Mod;
            
            (f[x+1][y][3]+=1ll*f[x][y][2]*p6%Mod)%=Mod;
            (f[x][y+1][1]+=1ll*f[x][y][2]*0%Mod)%=Mod;
            (f[x][y+1][2]+=1ll*f[x][y][2]*p4%Mod)%=Mod;
            f[x][y][2]=1ll*f[x][y][2]*(1-p6-p4)%Mod;
            
            (f[x+1][y][3]+=1ll*f[x][y][3]*p1%Mod)%=Mod;
            (f[x][y+1][1]+=1ll*f[x][y][3]*p5%Mod)%=Mod;
            (f[x][y+1][2]+=1ll*f[x][y][3]*p5%Mod)%=Mod;
            f[x][y][3]=1ll*f[x][y][3]*(1-p1-p5-p5)%Mod;
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            (f[i][j][0]+=f[i][j][1])%=Mod;
            (f[i][j][0]+=f[i][j][2])%=Mod;
            (f[i][j][0]+=f[i][j][3])%=Mod;
            (f[i][j][0]+=f[i-1][j][0])%=Mod;
            (f[i][j][0]+=f[i][j-1][0])%=Mod;
            (f[i][j][0]-=f[i-1][j-1][0])%=Mod;
        }
    }
    cin>>T;
    while(T--){
        cin>>n>>m;
        int ans=1ll*f[n][m][0]*fpow(4,(n+1)*(m+1))%Mod;
        (ans+=Mod)%=Mod;
        printf("%lld\n",ans);
    }
    return 0;
}


