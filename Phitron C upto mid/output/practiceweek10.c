#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int min=a[0];
    int minPosition=0;
    for(int i=1;i<n;i++){
        if(a[i]<min){
            min=a[i];
            minPosition=i;
        }
    }
    printf("%d %d\n",min,minPosition+1);
}