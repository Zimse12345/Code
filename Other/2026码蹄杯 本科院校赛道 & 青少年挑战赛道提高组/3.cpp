#include<bits/stdc++.h> 

using namespace std;
const int N=1.01e6;
int n,lx[N],rx[N],ly[N],ry[N],d[N];

int main( ){
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>lx[i]>>ly[i]>>rx[i]>>ry[i];
	}
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			if(max(lx[i],lx[j])<=min(rx[i],rx[j])&&max(ly[i],ly[j])<=min(ry[i],ry[j])){
				++d[i],++d[j];
			}
		}
	}
	for(int i=1;i<=n;i++)printf("%d ",d[i]);
	printf("\n");
    return 0;
}
