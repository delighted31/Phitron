#include<stdio.h>
int main(){
    int a,b,c,result;
    char s,q;
    scanf("%d %c %d %c %d",&a,&s,&b,&q,&c);
    if(s=='+'){
        result=a+b;
    }else if(s=='-'){
        result=a-b;
    }else if(s=='*'){
        result=a*b;
    }
    if(result==c){
        printf("Yes\n");
    }else {
        printf("%d\n",result);
    }
}
