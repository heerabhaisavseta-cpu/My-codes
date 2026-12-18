#include<stdio.h>
int n=0,a=0,b=0,c=0,d=0,e=0,f=0,g=0,h=0,p=0,t=0,w=0,q=0,r=0,l=0,k=0;
int arr[7];
int calculator();
int main(){
    printf("Please enter the amount you want to convert:");
    scanf("%d",&n);
    calculator();
    for(int i=0;i<7;i++){
        k=0;
        k=arr[i];
        if(i==0){
            printf("%d notes of %d\n",k,g);
        }
        if(i==1){
            printf("%d notes of %d\n",k,f);
        }
        if(i==2){
            printf("%d notes of %d\n",k,e);
        }
        if(i==3){
            printf("%d notes of %d\n",k,d);
        }
        if(i==4){
            printf("%d notes of %d\n",k,c);
        }
        if(i==5){
            printf("%d notes of %d\n",k,b);
        }
        if(i==6){
            printf("%d notes of %d\n",k,a);
        }
    }
}
int calculator(){
    int o=n;
    a=1;
    b=2;
    c=5;
    d=10;
    e=20;
    f=50;
    g=100;
   h = o / g;  o = o % g;
   p = o / f;  o = o % f;
   t = o / e;  o = o % e;
   w = o / d;  o = o % d;
   q = o / c;  o = o % c;
   r = o / b;  o = o % b;
   l = o / a;  o = o % a;
    arr[0]=h;
    arr[1]=p;
    arr[2]=t;
    arr[3]=w;
    arr[4]=q;
    arr[5]=r;
    arr[6]=l;
    return 0;
}