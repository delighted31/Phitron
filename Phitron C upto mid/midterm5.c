#include<stdio.h>
#include<string.h>
int main(){
    char s1[1000],s2[1000],s3[1000];
    scanf("%s %s %s",&s1,&s2,&s3);
    char min[1000],max[1000];
    strcpy(min,s1);
    strcpy(max,s1);
    if(strcmp(s2,min)<0){
        strcpy(min,s2);
    }
    if(strcmp(s2,max)>0){
        strcpy(max,s2);
    }
    if(strcmp(s3,min)<0){
        strcpy(min,s3);
    }
    if(strcmp(s3,max)>0){
        strcpy(max,s3);
    }
    printf("%s\n",min);
    printf("%s\n",max);


}