#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,n,a[N];

inline int _abs(int x){
    return x<0?-x:x;
}

bool ck(int x){
    int L=0,R=0;
    for(int i=1;i<n;i++){
        if(_abs(a[i]-a[i+1])>x){
            if(!L)L=i;
            else if(!R)R=i;
            else return false;
        }
    }
    if(!L)return true;
    if(!R){
        for(int r=L+1;r<=n;r++){
            if(r>L+1&&_abs(a[r-1]-a[r])*2>x)break;
            if(_abs(a[L]-2*a[r])<=x&&(r==n||_abs(2*a[L+1]-a[r+1])<=x))return true;
        }
        R=L+1;
        for(int l=R-1;l>=1;l--){
            if(l<R-1&&_abs(a[l]-a[l+1])*2>x)break;
            if(_abs(a[R]-2*a[l])<=x&&(l==1||_abs(2*a[R-1]-a[l-1])<=x))return true;
        }
        return false;
    }
    for(int i=L+1;i<R;i++){
        if(_abs(a[i]-a[i+1])*2>x)return false;
    }
    if(_abs(a[L]-2*a[R])>x)return false;
    if(_abs(2*a[L+1]-a[R+1])>x)return false;
    return true;
}

signed main(){
    cin>>T;
    while(T--){
        cin>>n;
        for(int i=1;i<=n;i++)cin>>a[i];
        int L=0,R=1e6,ans=1e6;
        while(L<=R){
            int mid=(L+R)/2;
            if(ck(mid))ans=mid,R=mid-1;
            else L=mid+1;
        }
        printf("%d\n",ans);
    }
    return 0;
}

