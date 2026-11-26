#include <bits/stdc++.h>
using namespace std;

const int N=1.01e6;
int n,a[N]; 

signed main(){
    int T;cin>>T;
    while(T--){
        cin>>n;
        int mx=0,ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]>=mx)mx=a[i],++ans;
        }
        printf("%d\n",n-ans);
    } 
    return 0;
}


