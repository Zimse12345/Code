#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6,mod=998244353,M=1024;
const int sz=4;
struct matrix{
	int v[sz][sz];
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
	    printf("----------------\n");
	    for(int i=0;i<sz;i++){
	        for(int j=0;j<sz;j++)printf("%lld ",v[i][j]);
	        printf("\n");
        }
    }
}I1[M],I2[M],I3[M];
void _mod(int &x){
    if(x>=mod*2)x=x%mod+mod;
    return;
}
matrix mul(matrix x,matrix y){
	matrix z;
	z.init_0();
	for(int i=0;i<sz;i++){
		for(int j=0;j<sz;j++){
			for(int k=0;k<sz;k++){
			    z.v[i][j]+=x.v[i][k]*y.v[k][j];
			    _mod(z.v[i][j]);
            }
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

int T,n,k,mx,a[N];
map<int,int> mp;

signed main(){
    matrix I;
    I.init_0();
    I.v[0][2]=I.v[0][3]=1;
    I.v[1][1]=I.v[1][2]=I.v[1][3]=1;
    I.v[2][2]=2,I.v[2][3]=1;
    I.v[3][3]=1;
    
    I1[0].init_e();
    for(int i=1;i<M;i++)I1[i]=mul(I1[i-1],I);
    I2[0].init_e();
    I2[1]=mul(I1[M-1],I);
    for(int i=2;i<M;i++)I2[i]=mul(I2[i-1],I2[1]);
    I3[0].init_e();
    I3[1]=mul(I2[M-1],I2[1]);
    for(int i=2;i<M;i++)I3[i]=mul(I3[i-1],I3[1]);
    
    cin>>T;
    while(T--){
        cin>>n>>k;
        mp.clear();
        mx=0;
        for(int i=1,x;i<=n;i++){
            cin>>x;
            ++mp[x];
            mx=max(mx,x);
            a[i]=x;
        }
        if(n==1&&a[1]==k){
            printf("0\n");
            continue;
        }
        if(k<=n){
            int tag=1;
            for(int i=0;i<=k;i++)if(!mp[i])tag=0;
            if(tag){
                printf("2\n");
                continue;
            }
        }
        sort(a+1,a+n+1);
        /*
        _nd=sum+1
        _ans=ans+sum+1
        _sum=sum+sum+1
        */
        a[n+1]=-1;
        a[0]=-1;
        int nd=0,sum=0,ans=1;
        for(int i=n,pre=k-1;i>=0;i--)if(a[i]!=a[i+1]&&a[i]<k){
//            printf("pre=%lld a[i]=%lld\n",pre,a[i]);
//            matrix t=mpow(I,pre-a[i]);
            int K=pre-a[i];
            matrix t=I1[K%M];
            if(K>=M)t=mul(t,I2[(K/M)%M]);
            if(K>=M*M)t=mul(t,I3[(K/M)/M]);
//            t.see();
            matrix f;
            f.init_0();
            f.v[0][0]=nd,f.v[1][0]=ans,f.v[2][0]=sum,f.v[3][0]=1;
//            f.see();
            f=mul(t,f);
//            f.see();
            nd=f.v[0][0],ans=f.v[1][0],sum=f.v[2][0];
            if(i==0)break;
            
//            printf("nd=%lld sum=%lld ans=%lld  \n\n",nd,sum,ans);
            nd=sum+1;
            _mod(nd);
            nd=max(0ll,nd-mp[a[i]]);
            ans+=nd;
            sum+=nd;
            _mod(ans),_mod(sum);
            pre=a[i]-1;
//            printf("nd=%lld sum=%lld ans=%lld  \n\n",nd,sum,ans);
        }
        printf("%lld\n",ans%mod);
        /*
        ans=1;
        for(int i=k-1,nd=0,sum=0;i>=0;i--){
            nd=sum+1;
            if(nd>=mod*2)nd=nd%mod+mod;
            nd=max(0ll,nd-mp[i]);
            (ans+=nd)%=mod;
            (sum+=nd)%=mod;
//            printf("nd=%lld sum=%lld ans=%lld  \n\n",nd,sum,ans);
        }
        printf("        %lld\n",ans);
        */
    }
    return 0;
}


