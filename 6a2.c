#include<stdio.h>
#include<string.h>
int main(){
    int n,b;
    printf("Please enter the characters of your word:");
    scanf("%d",&n);
    printf("Please enter your word:");
    char name[n+1],g=0;
    scanf("%s",name);
    for(int i=0;i<n;i++){
        if(65<=name[i] && name[i]<97){
        name[i]=name[i];
        }
        if(name[i]>=97){
        name[i]=name[i]-32;
        }
    }
    for(int i=0;i<n;i++){
        b=0;
        for(int j=0;j<n;j++){
            if(g==name[i]){
                continue;
            }
            if(name[i]==name[j]){
                b++;
            }
            if(b>1){
                g=name[i];
            }
        }
        if(b>1){
        printf("%c is repeated %d times\n",name[i],b);
        }
    }
    return 0;
}