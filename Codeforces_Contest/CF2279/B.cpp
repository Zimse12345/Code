#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=2.01e5,mod=998244353;
int T,n,a[N],f[N][2][2][2][3];

signed main(){
    cin>>T;
    while(T--){
        cin>>n;
        f[0][0][0][0][0]=1;
        for(int i=1;i<=n;i++){
            for(int x=0;x<2;x++){
                for(int y=0;y<2;y++){
                    for(int z=0;z<2;z++){
                        for(int t=0;t<3;t++){
                            f[i][x][y][z][t]=0;
                        }
                    }
                }
            }
            cin>>a[i];
            int _x=0,_y=0,_z=0,_t=0;
            for(int x=0;x<2;x++){
                for(int y=0;y<2;y++){
                    for(int z=0;z<2;z++){
                        for(int t=0;t<3;t++){
                            int v=f[i-1][x][y][z][t],c=0;
                            if(!v)continue;
                            if(i>3){
                                if(y&&a[i-2]-a[i-3]<=3)c++;
                                if(z&&a[i-1]-a[i-3]<=3)c++;
                            }
                            _x=y,_y=z,_z=0,_t=t;
                            if(i>3&&x&&c!=2)_t++;
                            if(_t<3)(f[i][_x][_y][_z][_t]+=v)%=mod;
                            _x=y,_y=z,_z=1,_t=t;
                            if(a[i]-a[i-3]<=3)c++;
                            if(i>3&&x&&c!=2)_t++;
                            if(_t<3)(f[i][_x][_y][_z][_t]+=v)%=mod;
                        }
                    }
                }
            }
        }
        int ans=0;
        for(int x=0;x<2;x++){
            for(int y=0;y<2;y++){
                for(int z=0;z<2;z++){
                    for(int t=0;t<3;t++){
                        int _t=t,c=0;
                        if(x){
                            if(y&&a[n-1]-a[n-2]<=3)c++;
                            if(z&&a[n]-a[n-2]<=3)c++;
                            if(c!=2)_t++;
                        }
                        if(y)_t++;
                        if(z)_t++;
                        if(_t<3)(ans+=f[n][x][y][z][t])%=mod;
                    }
                }
            }
        }
        (ans+=mod-1)%=mod;
        printf("%d\n",ans);
    }
    return 0;
}

