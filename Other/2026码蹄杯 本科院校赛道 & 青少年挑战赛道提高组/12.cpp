#include<bits/stdc++.h> 

using namespace std;
const int N=1.01e6;
int n,a[N],k;

int main( ){
	cin>>n>>k;
	for(int i=1;i<=n;i++)cin>>a[i];
	int s=0;
	for(int i=k;i<=n;i+=k)s+=a[i];
	printf("%d\n",s); 
    return 0;
}
