#include<stdio.h>
#include<string.h>
#include<ctype.h>
void makeFirstCharUpper(char x[]){
    x[0]=toupper(x[0]);
    printf("%s",x);
}
int main(){
    char a[20]="programming";
    makeFirstCharUpper(a);
}