#include <bits/stdc++.h>
using namespace std;

const int N=1.01e6;
int T,x,y,a[N];

signed main(){
    cin>>T;
    while(T--){
        cin>>x>>y;
        for(int i=1;i<=x+y;i++){
            a[i]=(i<=x?1:-1);
        }
        int s=x-y,ans=0;
        if(s!=0){
            if(s<0)s=-s;
            for(int i=1;i*i<=s;i++){
                if(s%i==0){
                    if(i*i==s)ans+=1;
                    else ans+=2;
                }
            }
        }
        else ans=1;
        printf("%d\n",ans);
        for(int i=1;i<=x+y;i++){
            printf("%d ",a[i]);
        }
        printf("\n");
    }
    return 0;
}


