#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
#define int long long
typedef long long LL;
const int N = 1e6 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int n,val[N];
inline void solve() {
    cin>>n;
    int b=2,ans=0;
    while(b*b<=n){
        int x=n,len=0;
        int Tag=0;
        while(x)val[++len]=x%b,x/=b;
        for(int i=2;i<=len;i++)if(len%i==0){
            int tag=1;
            for(int j=1;j<=len;j++)if(j%i!=1&&val[j]!=val[j-1]){
                tag=0;
                break;
            }
            if(tag)++ans;
            Tag|=tag;
        }
//        if(Tag){
//            printf("b=%lld   ",b);
//            for(int i=len;i>=1;i--)printf("%lld ",val[i]);
//            printf("\n");
//        }
        ++b;
    }
    for(int i=1;i<=n;i++){
        b=n/i-1;
        if(b<1e9&&b*b<=n)break;
        if(n%i==0)++ans;
    }
    printf("%lld\n",ans);
}
signed main() {
    int _ = 1;cin>>_; 
    while (_--) solve();
    return 0;
}
