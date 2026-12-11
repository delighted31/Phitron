#include<stdio.h>
int a[10000],b[10000];
int main(){
    int len1=0,len2=0;
    scanf("%d",&len1);
    for(int i=0;i<len1;i++){
        scanf("%d",&a[i]);
    }
    printf("Before copy\n");
    for(int i=0;i<len1;i++){
        printf("%d",a[i]);
    }
    printf("\n");
    for(int i=0;i<len1;i++){
        printf("%d",b[i]);
    }
    printf("\n");
    a[2]=100;
    for(int i=0;i<len1;i++){
        b[i]=a[i];
    }
    len2=len1;
   printf("After copy\n");
   for(int i=0;i<len1;i++){
    printf("%d",a[i]);
   }
   printf("\n");
   for(int i=0;i<len2;i++){
    printf("%d",b[i]);
   }

}