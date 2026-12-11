#include<stdio.h>
int main(){
    int n,x,y;
    scanf("%d %d %d",&n,&x,&y);
    int phone=0,price;
    for(int i=0;i<n;i++){
        scanf("%d",&price);
        if(price>=x && price<=y){
            phone++;
        }
    }
    printf("%d\n",phone);
}