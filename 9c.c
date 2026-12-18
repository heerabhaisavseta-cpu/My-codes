#include<stdio.h>
#include<string.h>
void con(char a[],char b[]);
 int h,k;
 char str1[50],str2[50];
int main(){
    printf("Please tell that how many letter your first word have ? :");
    scanf("%d",&h);
    printf("Please tell that how many letter your second word have ? :");
    scanf("%d",&k);
    printf("Please enter your first word:");
    for(int i=0;i<h;i++){
        scanf(" %c",&str1[i]);
    }
    str1[h]='\0';
     printf("Please enter your second word:");
    for(int i=0;i<k;i++){
        scanf(" %c",&str2[i]);
    }
    str2[k]='\0';
    con(str1,str2);
    return 0;
}
void con(char a[],char b[]){
    int s=h+k;
    char l[s+1];
    for(int i=0;i<h;i++){
        l[i]=a[i];
    }
    for(int i=0;i<k;i++){
        l[h+i]=b[i];
    }
    l[s]='\0';
    for(int i=0;i<s;i++){
        printf("%c",l[i]);
    }
}
