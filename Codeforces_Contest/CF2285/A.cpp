#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N=1.01e6,mod=998244353,inf=1.01e9;
int T,n;

signed main(){
    cin>>T;
    while(T--){
        cin>>n;
        if(n<=3){
            printf("-1\n");
        }
        else{
            printf("4 3 2 1 ");
            for(int i=5;i<=n;i++)printf("%d ",i);
            printf("\n");
        }
    }
    return 0;
}

