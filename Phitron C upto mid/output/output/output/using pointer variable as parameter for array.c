#include<stdio.h>
void fun(int *x[],int n){
    for(int i=0;i<n;i++){
        printf("%d ",*(x+i));
    }
    x[0]=-100;
}
int main(){
    int a[5]={1,2,3,4,5};
    fun(a,5);
    printf("\n");
    for(int i=0;i<5;i++){
        printf("%d ",a[i]);
    }
}  