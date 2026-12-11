#include<stdio.h>
int fun(int x[],int n){
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=x[i];
    }
    return sum;
}
int main(){
    int a[10]={1,2,3,4,5,6,7,8,9,0};
    printf("%d",fun(a,10));
}