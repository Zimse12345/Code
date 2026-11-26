#include <bits/stdc++.h>
#define LOG(FMT...) fprintf(stderr, FMT)
using namespace std;
typedef long long LL;
#define int long long
const int N = 2e4 + 10,mod=998244353;
#define Mod mod

int read(){
    int x = 0,f = 1; char ch = getchar();
    while (ch < '0' || ch > '9') {if (ch == '-') f = -1; ch = getchar();}
    while (ch >= '0' && ch <= '9') {x = x * 10 + ch - '0'; ch = getchar();}
    return x * f;
}
int sz;
struct matrix{
	int v[128][128];
	void init_0(){
		for(int i=0;i<sz;i++){
			for(int j=0;j<sz;j++){
				v[i][j]=0;
			}
		}
		return;
	}
	void init_e(){
		init_0();
		for(int i=0;i<sz;i++)v[i][i]=1;
		return;
	}
	void see(){
	    for(int i=0;i<sz;i++){
	        for(int j=0;j<sz;j++)printf("%lld ",v[i][j]);
	        printf("\n");
        }
    }
};
matrix mul(matrix x,matrix y){
	matrix z;
	z.init_0();
	for(int i=0;i<sz;i++){
		for(int j=0;j<sz;j++){
			for(int k=0;k<sz;k++)(z.v[i][j]+=x.v[i][k]*y.v[k][j])%=mod;
		}
	}
	return z;
}

matrix mpow(matrix x,int k){
	matrix res;
	res.init_e();
	while(k){
		if(k&1ll)res=mul(res,x);
		x=mul(x,x),k/=2;
	}
	return res;
}

int n,m,tot,ans;
int ch[N][26],fail[N],tag[N],f[200][N];
char s[N];
queue<int> Q;
inline void solve() {
    cin>>m>>n;
    for(int i=1,len;i<=n;i++){
        scanf("%s",s),len=strlen(s);
        int pos=0;
        for(int j=0;j<len;j++){
            if(!ch[pos][s[j]-'a'])ch[pos][s[j]-'a']=++tot;
            pos=ch[pos][s[j]-'a'];
        }
        tag[pos]=1;
    }
    Q.push(0);
    
    while(!Q.empty()){
        int u=Q.front();
        Q.pop();
        for(int i=0;i<26;i++){
            if(ch[u][i]){
                if(u)fail[ch[u][i]]=ch[fail[u]][i];
                Q.push(ch[u][i]);//tag[ch[u][i]]|=tag[ch[fail[u]][i]];
            }
            else ch[u][i]=ch[fail[u]][i];
        }
        tag[u]|=tag[fail[u]];
    }
    sz=tot+1;
    matrix I;
    I.init_0();
//    f[0][0]=1;
    for(int i=1;i<=1;i++){
        for(int j=0;j<=tot;j++){
            for(int k=0;k<26;k++){
                if(!tag[ch[j][k]]){
//                    (f[i][ch[j][k]]+=f[i-1][j])%=Mod;
                    if(i==1)I.v[ch[j][k]][j]++;
                }
            }
        }
    }
//    I.see();
    I=mpow(I,m);
//    I.see();
//    for(int i=0;i<=tot;i++)(ans+=f[m][i])%=Mod;
//    printf("%lld\n",ans);
//    ans=0;
    for(int i=0;i<sz;i++)(ans+=I.v[i][0])%=mod;
    printf("%lld\n",ans);
}
signed main() {
    int _ = 1;
//    cin>>_; 
    while (_--) solve();
    return 0;
}
