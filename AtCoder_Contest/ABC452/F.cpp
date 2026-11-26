#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
#define int long long
typedef long long LL;
const int N = 1e6 + 10,mod=998244353,inf=1.01e9;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
struct Fenwick{
    int v[N];
    inline void ub(int &x){x+=(x&(-x));return;}
    inline void db(int &x){x-=(x&(-x));return;}
    inline void add(int x,int y){for(;x<N;ub(x))v[x]+=y;return;}
    inline int sum(int x){int res=0;for(;x;db(x))res+=v[x];return res;}
    inline int sum(int l,int r){return sum(r)-sum(l-1);}
    inline void clear(){for(int i=0;i<N;i++)v[i]=0;return;}
}T;
int n,k,a[N],ans,nxt[N],mx[N*4],mn[N*4];
#define Lid (id<<1)
#define Rid (Lid|1)
#define M ((L+R)/2)
void build(int id,int L,int R){
    if(L==R)mx[id]=mn[id]=a[L];
    else{
        build(Lid,L,M),build(Rid,M+1,R);
        mx[id]=max(mx[Lid],mx[Rid]);
        mn[id]=min(mn[Lid],mn[Rid]);
    }
    return;
}
inline int qmx(int id,int L,int R,int l,int r){
    if(r<L||R<l)return -inf;
    if(l<=L&&r>=R)return mx[id];
    return max(qmx(Lid,L,M,l,r),qmx(Rid,M+1,R,l,r));
}
inline int qmn(int id,int L,int R,int l,int r){
    if(r<L||R<l)return inf;
    if(l<=L&&r>=R)return mn[id];
    return min(qmn(Lid,L,M,l,r),qmn(Rid,M+1,R,l,r));
}
inline void solve() {
    cin>>n>>k;
    for(int i=1;i<=n;i++)cin>>a[i];
    nxt[n]=n;
    for(int i=n-1;i>=1;i--){
        if(a[i]<a[i+1])nxt[i]=nxt[i+1];
        else nxt[i]=i;
    }
    build(1,1,n);
    for(int i=1,l=1,cnt=0;i<=n;i++){
        T.add(a[i],1);
        cnt+=T.sum(a[i]+1,n);
        while(cnt>k)cnt-=T.sum(1,a[l]-1),T.add(a[l],-1),++l;
        if(cnt==k){
            int L=l,R=min(nxt[l],i-1),pos=l-1;
            while(L<=R){
//                printf("M=%lld %lld cmp %lld\n",M,qmx(1,1,n,l,M),qmn(1,1,n,M+1,i));
                if(qmx(1,1,n,l,M)<qmn(1,1,n,M+1,i))pos=M,L=M+1;
                else R=M-1;
            }
            ans+=(pos-l+2);
//            printf("i=%lld l=%lld pos=%lld ans+=%lld\n",i,l,pos,pos-L+2);
        }
    }
    printf("%lld\n",ans);
}
signed main() {
    int _ = 1;
    while (_--) solve();
    return 0;
}
