#include<stdio.h>
int main(){
    int n,m,x;
    scanf("%d %d %d",&n,&m,&x);
    int a[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<x;i++){
        int y;
        scanf("%d",&y);
        int f[100000]={0};
        for(int k=0;k<n;k++){
            for(int l=0;l<m;l++){
                f[a[k][l]]+=1;
            }
        }
        printf("%d\n",f[y]);
    }
}