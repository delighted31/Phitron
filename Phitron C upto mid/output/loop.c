#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int j=1;j<=n;j++){
    for(int i=1;i<=10;i++){
        printf("%dx%d=%d\n",j,j,j*i);
    }
    printf("\n");
}
}