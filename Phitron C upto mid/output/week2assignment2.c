#include <stdio.h>
int main(){
    int N,N2,count=0,count2=0;
    scanf("%d",&N);
    for (int i=1;i<=N;i++){
        scanf("%d",&N2);
        if(N2==0){
            count++;
        }else if(N2==1){
            count2++;
        }
    }
    printf("%d %d\n",count,count2);
}
