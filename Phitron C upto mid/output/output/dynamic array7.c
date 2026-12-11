#include<stdio.h>
#include<stdlib.h>
int main(){
    int a=1;
    scanf("%d",&a);
    int *arr=(int *)malloc(a*sizeof(int));
    for(int i=0;i<a;i++){
        scanf("%d",&arr[i]);
    }
    int *temp=arr;
    arr=(int *)realloc(arr,a*sizeof(int));
    if(arr==NULL){
        arr=temp;
    }
    for(int i=0;i<a;i++){
        printf("%d ",arr[i]);
    }
}