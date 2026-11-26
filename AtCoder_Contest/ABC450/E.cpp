#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
#define int long long
typedef long long LL;
const int N = 1e5 + 10;
int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
char A[N],B[N];
int len1,len2,cnt1[N][32],cnt2[N][32],q,len[N],m,c1[N],c2[N];

inline int dfs(int L,int R,int k,int c){
    if(R<L)return 0;
    if(k==1)return cnt1[R][c]-cnt1[L-1][c];
    if(k==2)return cnt2[R][c]-cnt2[L-1][c];
    if(L==1&&R==len[k])return cnt1[len1][c]*c1[k]+cnt2[len2][c]*c2[k];
    int res=0;
    if(L<=len[k-1])res+=dfs(L,min(R,len[k-1]),k-1,c);
    if(R>len[k-1])res+=dfs(max(L,len[k-1]+1)-len[k-1],R-len[k-1],k-2,c);
    return res;
}

inline void solve() {
    scanf("%s",A+1);
    scanf("%s",B+1);
    len1=strlen(A+1);
    len2=strlen(B+1);
    for(int i=1;i<=len1;i++){
        for(int j=0;j<26;j++)cnt1[i][j]=cnt1[i-1][j];
        ++cnt1[i][A[i]-'a'];
    }
    for(int i=1;i<=len2;i++){
        for(int j=0;j<26;j++)cnt2[i][j]=cnt2[i-1][j];
        ++cnt2[i][B[i]-'a'];
    }
    len[1]=len1,len[2]=len2;
    c1[1]=1,c2[2]=1;
    for(int i=3;i<N;i++){
        len[i]=len[i-1]+len[i-2];
        c1[i]=c1[i-1]+c1[i-2];
        c2[i]=c2[i-1]+c2[i-2];
        if(len[i]>1e18){
            m=i;
            break;
        }
    }
    cin>>q;
    while(q--){
        int L=0,R=0;
        char c=0;
        cin>>L>>R>>c;
        printf("%lld\n",dfs(1,R,m,c-'a')-dfs(1,L-1,m,c-'a'));
    }
}
signed main() {
    int _ = 1;
    while (_--) solve();
    return 0;
}
