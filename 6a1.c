#include<stdio.h>
#include<string.h>
int main(){
    int n,i,b=0,m=0;
    printf("Please enter the characters of your word:");
    scanf("%d",&n);
    char word[n+1],g;
    printf("Please enter your word:");
    scanf("%s",word);
    printf("Please enter the alphabet you want to remove if repeat:");
    scanf(" %c",&g);
    printf("This newword is printed by the help of loop and if statements not by string\n");
    for(i=0;i<n;i++){
        if(word[i]==g){
            b++;
            continue;
        }
         printf("%c",word[i]);
    }printf("\n");
    char newword[n+1-b];
    newword[n+1-b]='\0';
     for(i=0;i<n;i++){
        if(word[i]==g){
            continue;

        }
        newword[m]=word[i];
        m++;
    }
    printf("This newword is printed by function which pints string\n");
    printf("%s",newword);
    return 0;
}