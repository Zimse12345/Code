#include <bits/stdc++.h>
using namespace std;

const int N=1.01e6;
int T,n;
double c[N],p[N],ans[N];

signed main(){
    cin>>T;
    while(T--){
        cin>>n;
        for(int i=1;i<=n;i++)cin>>c[i]>>p[i],p[i]=(100.0-p[i])/100;
        ans[n+1]=0;
        for(int i=n;i>=1;i--){
            ans[i]=max(ans[i+1],c[i]+p[i]*ans[i+1]);
        }
        printf("%.7lf\n",ans[1]);
    }
    return 0;
}


