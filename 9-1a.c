#include<stdio.h>
int adder(int a[],int b);
int main(){
    int n;
    printf("Please enter the number of elements you are entering:");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    adder(a,n);
    for(int i=0;i<n;i++){
        printf("%d",a[i]);
        printf("\n");
    }
    return 0;
}
int adder(int a[],int b){
    int *ptr=&a[0];
    for(int i=0;i<b;i++){
        if(*ptr%2==0){
            *ptr=*ptr+2;
        }
        if(*ptr%2!=0){
            *ptr=*ptr+1;
        }
        ptr++;
    }
    return a[b];
}