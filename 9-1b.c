#include<stdio.h>
void rev(int a[],int b);
int main(){
    int n;
    printf("Please enter the number of elements you are entering:");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    rev(a,n);
    return 0;
}
void rev(int a[],int b){
    int *ptr;
    int s[b];
    ptr=&a[0];
    for(int i=0;i<b;i++){
        s[b-1-i]=*ptr;
        ptr++;
    }
    for(int i=0;i<b;i++){
        printf("%d",s[i]);
        printf("\n");
    }
}