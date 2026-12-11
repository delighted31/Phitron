#include<stdio.h>
int main(){
int N,X;
    scanf("%d",&N);
    int a[N];
    for(int i=0;i<N;i++){
        scanf("%d",&a[i]);
    }
    scanf("%d",&X);
    if (a[X-1]==0){
        a[X-1]=1;
    }
    else{
        a[X-1]=0;
    }
    for(int i=0;i<N;i++){
        printf("%d ",a[i]);
   }
}