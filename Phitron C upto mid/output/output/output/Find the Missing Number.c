#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    for(int i=0;i<t;i++){
        unsigned long long m,a,b,c;
        scanf("%llu %llu %llu %llu",&m,&a,&b,&c);
        unsigned long long product=a*b*c;
        if(m%product==0){
            unsigned long long div=m/product;
            printf("%llu\n",div);
        }else{
            printf("-1\n");
        }
    }
}