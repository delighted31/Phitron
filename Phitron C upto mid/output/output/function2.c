#include<stdio.h>
int a,b;
int add(){
    int sum=a+b;
    return sum;
}
int main(){
    a=10,b=10;
    printf("%d",add());

}