#include<stdio.h>
int main() {
    int arr[5],k,a,b,i,j,c=0;
    for(i=0;i<=4;i++){
        scanf("%d",&arr[i]);
    }
    scanf("%d",&k);//target
    for(i=0;i<=4;i++){
        for(j=i+1;j<=4;j++){
            a=0;
            b=0;
            a=arr[i];
            b=arr[j];
            c=a+b;
            if(c==k){
              break;
            }
        }
        if(c==k){
            break;
        }
    }
    printf("[%d,%d]",i,j);
    return 0;
}
