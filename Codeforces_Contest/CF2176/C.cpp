#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6;
int n,a[N],x[N],y[N],p,q,ans[N]; 

signed main(){
    int T;cin>>T;
    while(T--){
        cin>>n;
        p=q=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]&1)x[++p]=a[i];
            else y[++q]=a[i];
            ans[i]=0;
        }
        sort(x+1,x+p+1);
        sort(y+1,y+q+1);
        if(p){
            ans[1]=x[p];
            for(int i=2;i<=1+q;i++)ans[i]=ans[i-1]+y[q-i+2];
            for(int i=2+q;i<=n;i++){
                ans[i]=ans[i-2];
            }
            if(p%2==0)ans[n]=0;
        }
        for(int i=1;i<=n;i++)printf("%lld ",ans[i]);
        printf("\n");
    } 
    return 0;
}


