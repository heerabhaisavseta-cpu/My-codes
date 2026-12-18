#include<stdio.h>
int natural(int n);
int i=0,p=1;
int main(){
    int n,s;
    printf("Please enter the values of numbers up to which you want the sum:");
    scanf("%d",&n);
    s=natural(n);
    printf("Sum is %d",s);
    return 0;
}
int natural(int n){
    if(p>n){
        return i;
    }
    i=i+p;
    p++;
    natural(n);
}