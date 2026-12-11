#include<stdio.h>
int main(){
    int n;
    long long t;
    scanf("%d %lld",&n,&t);
    int bookTime[n];
    for(int i=0;i<n;i++){
        scanf("%d",&bookTime[i]);
    }
    int bookRead=0;
    long long totalTime=0;
    for(int i=0;i<n;i++){
        if(totalTime+bookTime[i]<=t){
            totalTime+=bookTime[i];
            bookRead++;
        }
    }
    printf("%d\n",bookRead);
}