#include<stdio.h>
int main(){
    int c=4;
    for(int i=1;i<5;i++){
        for(int j=1;j<=i;j++){
            printf("%d",j);
        }printf("\n");
    }
    for(int i=1;i<=3;i++){
        int j=1;
        while(j<=4-i){
            printf("%d",j);
            
            j++;
        }printf("\n");
    }
    return 0;
}