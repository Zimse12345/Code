#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=256,mod=998244353;
int n,a[1100000],rd[1100000],w[N][N],f[N*N][N],cnt,pos[N];

uint64_t getrd(unsigned long long& x) {//this is a xor-shift random generator
	x ^= x << 13;
	x ^= x >> 7;
	x ^= x << 17;
	return x;
}


void Rd(){
	for(int i=63;i>=13;i--){
		for(int j=0;j<64;j++)w[i][j]^=w[i-13][j];
	}
	for(int i=0;i+7<64;i++){
		for(int j=0;j<64;j++)w[i][j]^=w[i+7][j];
	}
	for(int i=63;i>=17;i--){
		for(int j=0;j<64;j++)w[i][j]^=w[i-17][j];
	}
	return;
}

int b[N];
bool ck(unsigned long long x){
	for(int i=1;i<=n;i++){
		getrd(x);
		if(x%i!=rd[i])return false;
	}
	return true;
}

signed main(){
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
//	for(int i=1;i<=n;i++)a[i]=i-1;
//	a[1]=n;
	for(int i=n;i>=1;i--){
		while(a[rd[i]]!=i)++rd[i];
		swap(a[i],a[rd[i]]);
		--rd[i];
	}
	for(int i=0;i<64;i++)w[i][i]=1;
	for(int i=1;i<=n;i++){
		Rd();
		for(int t=1;i%(1<<t)==0;t++){
			++cnt;
			if(rd[i]&(1<<(t-1)))f[cnt][64]=1;
			for(int j=0;j<64;j++)f[cnt][j]=w[t-1][j];
		}
		if(cnt>=N*N/2)break;
	}
//	printf("cnt=%d\n",cnt);
	for(int i=0;i<64;i++){
		int t=0;
		for(int j=1;j<=cnt;j++)if(f[j][i]){
			int tag=0;
			for(int k=0;k<i;k++)if(f[j][k])tag=1;
			if(tag)continue;
			t=j;
			break;
		}
		for(int j=1;j<=cnt;j++)if(j!=t&&f[j][i]){
			for(int k=0;k<65;k++)f[j][k]^=f[t][k];
		}
	}
//	int tot=0;
//	for(int i=1;i<=cnt;i++){
//		int tag=0;
//		for(int j=0;j<65;j++)if(f[i][j])tag=1;
//		if(!tag)continue;
//		for(int j=0;j<65;j++)printf("%d ",f[i][j]);
//		printf(" %d \n",++tot);
//	}
	unsigned long long ans=0;
	int I=-1; 
	for(int i=0;i<64;i++){
		int t=0;
		for(int j=1;j<=cnt;j++)if(f[j][i]){
			int tag=0;
			for(int k=0;k<i;k++)if(f[j][k])tag=1;
			if(tag)continue;
			t=j;
			break;
		}
		if(!t)break;
		pos[++I]=t;
		if(f[t][64])ans^=(1ull<<i);
	}
	for(int z=0;z<1<<(63-I);z++){
		if(z){
			for(int i=0;i<63-I;i++)if((z^(z-1))&(1<<i)){
				for(int j=0;j<=I;j++)if(f[pos[j]][I+i+1]){
					ans^=(1ull<<j);
				}
			}
		}
		unsigned long long Z=z;
		Z<<=(I+1);
		if(ck(ans^Z)){
			ans^=Z;
			break;
		}
	}
	printf("%llu\n",ans);
//	for(int i=1;i<=n;i++){
//		b[i]=i;
//		swap(b[i],b[getrd(ans)%i+1]);
//	}
//	for(int i=1;i<=n;i++)printf("%d ",b[i]);
    return 0;
}



