#include<stdio.h>
int f(int n);
int main(){
    int n;
    printf("Please entrer the number of terms you want to print:");
    scanf("%d",&n);
    for(int i=0;i<=n;i++){
    printf("%d\n",f(i));
    }
    return 0;
}
int f(int n){
    if(n==0){
        return 0;
    }
    else if(n==1){
        return 1;
    }
    else{
        return f(n-1)+f(n-2);
    }
}