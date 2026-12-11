#include<stdio.h>
#include<string.h>
int main(){
    int changes=0;
    char s1[100],s2[100],s3[100];
    scanf("%s %s %s",s1, s2,s3);
    int length=strlen(s1);
    for(int i=0;i< length;i++){
        char ch1=s1[i],ch2=s2[i],ch3=s3[i];
        if(ch1==ch2 && ch2==ch3){
            continue;
        }else if(ch1==ch2 || ch2==ch3|| ch1==ch3){
            changes+=1;
        }else{
            changes+=2;
        }
        }

    printf("%d\n",changes);
}
