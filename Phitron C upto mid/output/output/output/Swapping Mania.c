#include<stdio.h>
#include<string.h>
int main(){
    char s[10000],t[10000];
    int freqs[26]={0},freqt[26]={0};
    scanf("%s",s);
    scanf("%s",t);
    if(strlen(s)!=strlen(t)){
        printf("NO\n");
        return 0;
    }
    for(int i=0;s[i]!='\0';i++){
        freqs[s[i]-'a']++;
        freqt[t[i]-'a']++;
    }
    for(int i=0;i<26;i++){
        if(freqs[i]!=freqt[i]){
            printf("NO\n");
            return 0;
        }
    }
    printf("YES\n");
}