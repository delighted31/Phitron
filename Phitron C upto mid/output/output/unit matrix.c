#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int m[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d ",&m[i][j]);
        }
    }
    int unit=1;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==j){
                if(m[i][j]!=1){
                    unit=0;
                    break;
                }
            }
            else if(m[i][j]!=0){
                unit=0;
                break;
            }
        }
    }
    if(unit){
        printf("YES\n");
    }else{
        printf("NO\n");
    }
}
