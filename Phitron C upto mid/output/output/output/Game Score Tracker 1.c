#include<stdio.h>
int main(){
    int n,highest,lowest,brokeHighest=0,brokeLowest=0;
    scanf("%d",&n);
    int scores[n];
    for(int i=0;i<n;i++){
        scanf("%d",&scores[i]);
    }
    highest=lowest=scores[0];
    for(int i=1;i<n;i++){
        if(scores[i]>highest){
            highest=scores[i];
            brokeHighest++;
        }else if(scores[i]<lowest){
            lowest=scores[i];
            brokeLowest++;
        }
    }
    printf("%d %d\n",brokeHighest,brokeLowest);
}