#include<stdio.h>
int main(){
    int N;
    scanf("%d",&N);
    int salami[N];
    int maxSalami=0;
    for(int i=0;i<N;i++){
        scanf("%d",&salami[i]);
    if(salami[i]>maxSalami){
        maxSalami=salami[i];

    }
}
for(int i=0;i<N;i++){
    printf("%d ",maxSalami-salami[i]);
}
}
