#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int foundEven=0;
    for(int i=1;i<=n;i++){
        if(i%2==0){
            printf("%d\n",i);
            foundEven=1;
        }
    }
        if(!foundEven){
            printf("-1\n");
        }
        
    }
