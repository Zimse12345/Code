#include <bits/stdc++.h>
using namespace std;

const int N=1.01e6;
int n;
int a[N],A[N];
unsigned long long c[N],b[N],ans;
//set<int> S; 
multiset<int> val;
int stk[N],top;

signed main(){
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
//        val.insert(a[i]);
    }
    val.insert(1.01e9);
    for(int i=1;i<=n;i++)scanf("%llu",&b[i]);
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++)A[i]=a[i];
    sort(b+1,b+n+1);
    for(int i=1,mx=0;i<=n;i++){
        if(a[i]>mx)mx=a[i];
        else ++mx,a[i]=mx;
//        while(S.find(a[i])!=S.end())++a[i];
//        S.insert(a[i]);
    }
    
    sort(a+1,a+n+1);
    for(int i=1,j=1;i<=n;i++){
        while(j<=n&&A[j]<=a[i])stk[++top]=A[j],++j;
        //a[i] max{x| x<=a[i]}
//        multiset<int>::iterator it=val.upper_bound(a[i]);
//        --it;
        //*it -> a[i]
        c[i]=a[i]-stk[top];
        --top;
    }
    
    sort(c+1,c+n+1);
    for(int i=1;i<=n;i++){
        //b[i] - c[n-i+1]
        ans+=b[i]*c[n-i+1];
    }
    printf("%llu\n",ans);
    return 0;
}


