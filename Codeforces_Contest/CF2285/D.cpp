
#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6,mod=1e9+7,inf=1.01e9;
int T,n,m,q,a[N];
int s[N],z[N],fac[N],ifac[N];

inline int fpow(long long x,int y=mod-2){int z=1;
while(y){if(y&1)z=x*z%mod;x=x*x%mod,y/=2;}return z;}

struct node{
    int x,y;
    node(int x=0,int y=0):x(x),y(y){}
    bool operator < (const node& _)const{
        if(x!=_.x)return x<_.x;
        return y<_.y;
    }
};
vector<node> p;

int findpos(int x,int y){
    int l=0,r=p.size()-1,ans=p.size();
    while(l<=r){
        int mid=(l+r)/2;
        if(p[mid]<node(x,y))l=mid+1;
        else ans=mid,r=mid-1;
    }
    return ans;
}

int C(int x,int y){
    if(y<0||y>x)return 0;
    return fac[x]*ifac[y]%mod*ifac[x-y]%mod;
}

signed main(){
    fac[0]=ifac[0]=1;
    for(int i=1;i<N;i++)fac[i]=fac[i-1]*i%mod;
    ifac[N-1]=fpow(fac[N-1]);
    for(int i=N-1;i>=1;i--)ifac[i-1]=ifac[i]*i%mod;

    cin>>T;
    while(T--){
        cin>>n>>m>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
        }
        p.resize(0);
        z[0]=0;
        for(int i=1;i<n;i++){
            int x=s[i]+s[n-i]-s[n];
            z[i]=z[i-1];
            if(x==0)++z[i];
            p.push_back(node(x,i));
        }
        sort(p.begin(),p.end());
        for(int i=1,x,y;i<=q;i++){
            cin>>x>>y;
            int l=min(x,n-x+1),r=n-l;
            int k=z[n-1];
            if(l<=r){
                int v=(x<=n/2?-y:y);
                k-=z[r]-z[l-1];
                k+=findpos(v,r+1)-findpos(v,l);
            }
            printf("%lld\n",C(k,m-1));
        }
    }
    return 0;
}

