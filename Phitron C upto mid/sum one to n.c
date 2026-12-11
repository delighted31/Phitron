#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    //long long sum=0;
    long long sum=(1LL*(n+1)*n)/2;
    
    /* for(int i=1;i<=n;i++){
        sum+=i;
    } */
    printf("%lld",sum);
}
