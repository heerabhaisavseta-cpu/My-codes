#include<stdio.h>
#include<string.h>
int main(){
    int n,p,i,j;
    printf("Please enter the characters of first word:");
    scanf("%d",&n);
    char word[n+1];
    printf("Please enter the word:");
    scanf("%s",&word[n+1]);
    printf("Please enter the characters of second word:");
    scanf("%d",&p);
     char word1[p+1];
    printf("Please enter the word:");
    scanf("%s",&word1[p+1]);
    for(i=0;i<=n+1;i++){
        printf("%c",word[i]);
        if(i==n+1){
            continue;
        }
        for(j=0;j<=p+1;j++){
            printf("%c",word1[j]);
        }
    }
    return 0;
}