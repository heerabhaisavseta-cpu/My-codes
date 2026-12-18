#include<stdio.h>
int adder(int a[],int y);
int main(){
    int n;
    printf("Please enter the number of elements you are entering:");
    scanf("%d",&n);
    int a[n],s[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        s[i]=a[i];
    }
    for(int i=0;i<n;i++){
        printf("%d\n",s[i]);
    }
    return 0;
}
int adder(int a[],int y){
    int *ptr;
    ptr=&a[0];
    for(int j=0;j<=y;j++){
        if(*(ptr+j)%2==0){
            *(ptr+j)=*(ptr+j)+2;
        }
        if(*(ptr+j)%2!=0){
            *(ptr+j)=*(ptr+j)+1;
        }
        return a[y];
    }
}
