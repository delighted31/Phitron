#include<stdio.h>
int main(){
    int n,m;
    scanf("%d %d",&n,&m);
    int grid[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&grid[i][j]);
        }
    }
    int count=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            int currentResult=grid[i][j];
            int peak=1;
            if(i>0 && grid[i-1][j]>=currentResult){
                peak=0; //top 
            }
            if(j>0 && grid[i][j-1]>=currentResult){
                peak=0; //left
            }
            if(i<n-1 && grid[i+1][j]>=currentResult){
                peak=0; //bottom
            }
            if(j<m-1 && grid[i][j+1]>=currentResult){
                peak=0; //right
            }
            if(peak){
                count++;
                printf("%d %d\n",i+1,j+1);
            }
        }
    }
    if(count==0){
        printf("0\n");
    }else{
        printf("%d\n",count);
    }
    return 0;
}