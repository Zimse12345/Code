#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=1.01e6,mod=998244353;
int T,n; 

struct matrix{
	int v[2][2];
	void init0(){
		for(int i=0;i<2;i++){
			for(int j=0;j<2;j++){
				v[i][j]=0;
			}
		}
		return;
	}
	void init1(){
		init0();
		for(int i=0;i<2;i++){
			v[i][i]=1;
		}
		return; 
	}
	void print(){
		printf("--------\n");
		for(int i=0;i<2;i++){
			for(int j=0;j<2;j++){
				printf("%lld ",v[i][j]);
			}
			printf("\n");
		}
		printf("\n");
		return;
	}
}; 

matrix Mul(matrix A,matrix B){
	matrix C;
	C.init0();
	for(int i=0;i<2;i++){
		for(int j=0;j<2;j++){
			//C[i][j]
			//A[i][?]  B[?][j]
			for(int k=0;k<2;k++){
				(C.v[i][j]+=A.v[i][k]*B.v[k][j])%=mod;
			}
		}
	}
	return C;
}

matrix Fpow(matrix A,int k){
	matrix res;
	res.init1();
	while(k){
		if(k&1ll)res=Mul(res,A);
		A=Mul(A,A),k/=2; 
	}
	return res;
}

signed main(){
	cin>>T;
	while(T--){
		cin>>n;
		matrix M;
		M.v[0][0]=1,M.v[0][1]=1,M.v[1][0]=1,M.v[1][1]=0;
		M=Fpow(M,n);
//		M.print(); 
		printf("%lld\n",M.v[0][1]); 
	}
    return 0;
}



