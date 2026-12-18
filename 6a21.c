#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    int n,i,j,b,temp;
    printf("Please enter the characters of your word:");
    scanf("%d",&n);
    char word[n+1];
    printf("Please enter your word:");
    scanf("%s",word);
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(word[i]>word[j]){
                temp=word[i];
                word[i]=word[j];
                word[j]=temp;
            }
        }
    }

    for(i=0;i<n;i++){
        b=0;
        for(j=0;j<n;j++){
            if(tolower(word[i])==tolower(word[j])){
                b++;
                if(b>1)i=j;
            }
        }
        if(b>1){
        printf("%c is repeated %d times\n",word[i],b);
        }
    }printf("\n");
    return 0;
}