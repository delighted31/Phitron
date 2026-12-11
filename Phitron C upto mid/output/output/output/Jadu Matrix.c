#include<stdio.h>
int main(){
    int n,m;
    scanf("%d %d",&n,&m);
    if(n!=m){
        printf("NO\n");
        return 0;
    }
    int jadu[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&jadu[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(i==j || i+j==n-1){
                if(jadu[i][j]!=1){
                    printf("NO\n");
                    return 0;
            }
            }else{
                if(jadu[i][j]!=0){
                    printf("NO\n");
                    return 0;
                }
            }
            }
        }
    
    printf("YES\n");

}