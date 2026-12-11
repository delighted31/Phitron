#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    char C;
    scanf("%c",&C);
    if(C=='a' || C=='i' || C=='o' ||
       C=='e' || C=='u'){
        printf("Vowel\n");
       }else{
        printf("Consonant\n");
       } 
    return 0;
}
