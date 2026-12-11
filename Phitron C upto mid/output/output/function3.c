#include<stdio.h>
void add(int a,int b){
    int sum=a+b;
    printf("%d\n",sum);
    return;
}
void alphaCheck(char c){
    if('a'<=c && c<='z'){
        printf("Lower\n");
    }else{
        printf("Upper\n");
    }
}
int main(){
  int a,b;
  scanf("%d %d",&a,&b);
  add(a,b);
  alphaCheck('a');
  alphaCheck('F');
}