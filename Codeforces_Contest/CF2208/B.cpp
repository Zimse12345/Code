#include <bits/stdc++.h>
using namespace std;

const int N=1.01e6;
int T,n,k,p,m,a[N],b[N];

signed main(){
    cin>>T;
    while(T--){
        cin>>n>>k>>p>>m;
        for(int i=1;i<=n;i++)cin>>a[i],b[i]=a[i];
        int tmp=0;
        swap(tmp,b[p]);
        sort(b+1,b+p+1);
        swap(tmp,b[1]);
        int ans=0;
        for(int i=1;i<=max(1,p-k+1);i++)m-=b[i];
        if(m>=0){
            ans=1;
            swap(tmp,a[p]);
            sort(a+1,a+n+1);
            swap(tmp,a[1]);
            int sum=0;
            for(int i=1;i<=max(1,n-k+1);i++)sum+=a[i];
            ans+=m/sum; 
        }
        printf("%d\n",ans);
    }
    return 0;
}


