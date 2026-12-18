#include<stdio.h>
float per(float a,float b,float c,float d,float e,float f);
int main(){
    float a,b,c,d,e,f;
    printf("Please enter the marks of mathematics:\n");
    scanf("%f",&a);
    printf("Please enter total marks of mathematics:\n");
    scanf("%f",&d);
    printf("Please enter the marks of science:\n");
    scanf("%f",&b);
    printf("Please enter the total marks of science:\n");
    scanf("%f",&e);
    printf("Please enter the marks of sanskrit:\n");
    scanf("%f",&c);
    printf("Please enter total marks of sanskrit:\n");
    scanf("%f",&f);
    printf("Your percentage is %f",per(a,b,c,d,e,f));
    return 0;
}
float per(float a,float b,float c,float d,float e,float f){
    float s=0,h=0,l=0;
    h=d+e+f;
    s=a+b+c;
    l=(s/h)*100;
    return l;
}