#include<stdio.h>
int main(){
    int n,s=0,b,p=0;
    printf("Upto how many terms you want to print fibbonacci series :");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(i==1){
            b=0;
        }
        if(i==2){
            b=1;
        }
        if(i>2){
            p++;
            if(p==1){
                s=0;
            }
            else{
                b=s;
            }
        }
        s=s+b;
        printf("%d  ",s);
    }
    return 0;
}