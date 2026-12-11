#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int x;
    scanf("%d",&x);
    int index=0;
    int count=0;
    for(int i=0;i<n;i++){
        if(a[i]==x){
            count+=1;
            index=i;
            break;
        }
    }
    if(count>0){
        printf("%d",index);
    }else{
        printf("-1");
    }
}